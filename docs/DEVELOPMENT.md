# Development

The Windows module targets stock binaries from game app 4000 public build
`27128702` and dedicated-server app 4020 public build `27128718` (the server's
`engine.dll`, `server.dll` and `filesystem_stdio.dll` are identical to the
game's; only `dedicated.dll` differs). The Linux x86 target has not been
updated and still targets dedicated-server build `25375525`. The module
validates identities and expected memory before patching; do not assume a
later build is compatible. The per-build patch tables in
[targets/](../module/targets/) are specific to those files. Detailed site
provenance and historical analysis remain in the separate research project.

### Build 27128702 retarget (Windows x86 and x64)

`win64.h` and `win32.h` were re-derived from the 25375506 tables. Code sites
were mapped by matching instruction sequences with relocatable operands masked,
cross-checked against `port_sites.py find` (x64 53 VERIFIED + 4 REVIEW, x86
56 + 7, all reviewed by hand). Data tables were matched by surrounding bytes.
The `LV-xx` sites were paired by order, because `AddLeafPortals` was recompiled
with the same 16 (x64) / 19 (x86) constants in the same order. Redirected loads
point at relocation-free `+-32768.0f` literals in read-only data. Anchors, hook
prologues, Lua enum hooks, the CRC global, host state, `r_mapextents` and both
file-system providers were re-derived. The hooked functions keep their
prologues. `SpawnServer` only gained vector bounds checks.

The multiplayer coordinate readers were recompiled and now reject bit counts
above 32 (`ReadUBitLong invalid bit count`). The widened counts stay below that
limit. On x86, the reader's integral path now masks with a constant `0x7FFF`
instead of deriving the mask from the P5-06a width, so a new site `P5-06e`
widens it to `0xFFFF`. Without it, integral-mode reads lose the top bit.

Offline checks on copies with the table applied: `emulate_codec.py` (all
four modes, base and extended cases) and `emulate_quantized.py` (beam and
effect props, plus x64/x86 cross-decoding), with the emulators' addresses
mapped to the new build. The unpatched new engines fail the codec check as
expected. The counts of remaining `+-16384` immediates and literal loads in
engine, server and client are unchanged. Not yet tested in game or on a live
server.

## Source layout

The module is built as one translation unit, with shared code separated by
responsibility and build-specific data kept out of the platform logic:

- [targets/targets.h](../module/targets/targets.h) defines the records and
  selects exactly one target: [win32.h](../module/targets/win32.h),
  [win64.h](../module/targets/win64.h), or
  [linux_x86.h](../module/targets/linux_x86.h). Each target holds the supported
  file hashes, patch sites and anchors, plus platform-specific RVAs and layout
  offsets. Do not mix target files or edit an address without revalidating it
  against the corresponding stock binary.
- [common/platform.h](../module/common/platform.h) selects the OS layer:
  [platform_win.h](../module/common/platform_win.h) or
  [platform_linux.h](../module/common/platform_linux.h). These provide the
  memory, file identity, and module lookup primitives needed by the shared
  code. Linux x86 remains dedicated-server-only; Windows x86 and x64 also
  support the game hooks.
- The remaining [common/](../module/common/) headers separate patch-site
  validation, SendTable access, engine state/CRC, map and BSP checks, logging,
  and Linux SHA-256.
- [bigmaps.cpp](../module/bigmaps/bigmaps.cpp) contains the Lua module entry
  points. [patcher.h](../module/bigmaps/patcher.h) verifies and switches the
  patch state; [game_hooks_win.h](../module/bigmaps/game_hooks_win.h) contains
  the Windows game-only hooks. [lua_enums.h](../module/bigmaps/lua_enums.h)
  hooks the Lua enum function in `server.dll`/`client.dll` to set `MIN_COORD_FLOAT`
  and `MAX_COORD_FLOAT` (Windows x86/x64 and the Linux x86 dedicated server).
  [ghost.h](../module/bigmaps/ghost.h) is the Linux dedicated server's
  `-usegh` mode: loaded as `ghostinj.dll` before the engine, a watcher thread installs
  the enum hook and a `CGameServer::SpawnServer` hook so the first map can be oversized.

The `LV-xx` sites in [win32.h](../module/targets/win32.h) and [win64.h](../module/targets/win64.h) cover the
client's `mat_leafvis` leaf wireframe (`AddLeafPortals` in `engine.dll`, found through the "PlaneList: bad model"
string). It clips each leaf to a world box of `+-MAX_COORD_INTEGER`, which the compiler baked in as 16384
immediates and loads of the shared `+-16384.0f` literals. The immediates are widened in place and the loads
are redirected to existing `+-32768.0f` literals. Not covered: `PolyFromPlane`'s default 9000-unit half-size, which
also truncates very large leaves in stock.

The [x86-64 branch module](../module-x86-64/README.md) shares `common/`, `targets/` and `lua_enums.h` from
`module/` and keeps its own entry point, patcher and hooks. After changing a shared file, build and test both.

Each build compiles `bigmaps.cpp`; the headers are intentionally split for
review and maintenance, not linked as separate binaries.

## Build on Windows

Install Visual Studio 2022 C++ tools for x86 and x64 and Windows SDK
`10.0.19041.0`. From the repository root:

```powershell
.\tools\build-module.cmd
```

Outputs are `work\module\bigmaps\x86\gmsv_bigmaps_win32.dll` and
`work\module\bigmaps\x64\gmsv_bigmaps_win64.dll`; each directory also has an
inspection report. The main-menu Lua state loads the `gmsv_` module.

## Build for Linux x86

Use a Linux or WSL environment with `g++`, 32-bit multilib, `file`, `nm`,
`readelf`, `objdump` and `sha256sum`. Ubuntu 20.04 with `g++-multilib` was
used for the tested build. Build against a glibc no newer than the target server.
From the repository root in Linux:

```sh
sh tools/build-module-linux.sh
```

The output is `work/module/bigmaps/linux/gmsv_bigmaps_linux.dll` (GMod uses
the `.dll` extension for Linux binary modules). An inspection report lists
exports, dependencies, glibc symbols and the hash.

## Implementation and updates

The module verifies file hashes, patch sites, SendProps and engine anchors before
writing. It chooses the state from the pending BSP's world bounds, changes the
network SendProps and CRC, and restores stock behavior for normal maps. Windows
game hooks also synchronize the live `r_mapextents` value. Server autorun happens
too late for an oversized first map.

An update requires identifying the new binary builds, revalidating all sites and
anchors for each affected platform, rebuilding and testing. Do not just replace
hashes or disable verification. The [development tools](../tools/README.md)
include read-only porting/inspection utilities, reference signatures, emulators
and a module test harness. They do not automatically port the module's runtime
anchors or regenerate target data. The old header generator depends on the
retired DLL file-patching workflow and remains in the research project alongside
detailed patch evidence and historical test records. The included offline and
mocked checks are documented under [regression tests](../tools/README.md#regression-tests);
live server tests require the disposable copies and owner-operated map changes
described under [module testing](../tools/README.md#module-testing-windows).

The [compiler patcher](../compiler/README.md) is independent of the runtime.
Do not commit game binaries, test installations, build outputs or secrets.
