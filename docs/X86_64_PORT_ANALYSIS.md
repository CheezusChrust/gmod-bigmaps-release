# Windows x86-64 branch analysis

Status: the experimental Windows x64 module now targets Steam app 4000 `x86-64` build `27129456`. It passes
the offline checks and has not been tested in-game yet. The public-branch module is separate.

## Build 27129456 retarget

Read-only analysis copies of the four DLLs are under the ignored `work/analysis/27129456-x86-64` tree; the Steam
installation was not modified. All four changed.

| File | SHA-256 |
|---|---|
| `engine.dll` | `F9F5C82ECE63EDA665DE7B95605862E0305DD937E0F8B303BCFAC7F84F47080C` |
| `client.dll` | `B5F6D092C06FE3E64A70C67C487D4782AC9995CE9A80CDBD8F3B32CD05F0CC08` |
| `server.dll` | `29BC78A174FBBC37F639366D3CEA88341EF35186280028E9997DC9EAF7EE22EA` |
| `filesystem_stdio.dll` | `AA8B2CA59CA602623E0E74705EA1F31E4A355273FC85D66C80615ED844BAA191` |

Method as for 27098851: code sites matched by instruction sequence with relocatable operands masked, data sites
through their references or unique surrounding bytes. This time the scripts (`gen.py`, `rest.py`, `verify.py` in
the ignored analysis folder) read the old values from the current header and sources instead of hard-coding them.

- 85 static patch spans. The immediate patches replace the same stock bytes as in 27098851.
- `AddLeafPortals` (now at engine RVA `0xBF7F0`) has the same 16 constants in the same order; the `LV-xx` sites
  were paired by that order, and 12 of them also matched individually.
- Redirected loads point at relocation-free `+-32768.0f` values in read-only data.
- CRC function/global `0x1AAFB0` / `0x8AB4E4`, getter `0x1AB830`, host state `0x8B10D0`. The CRC function is
  unchanged; `SendTable_Init` changed around the store again, and the store anchor still matches.
- Host hook `0x15A5E0`, client sign-on hook `0xAA420`, Lua enum hooks `0xFA030` (server) and `0x855D0` (client).
  These functions match the old ones instruction for instruction.
- Sound entry/scale/resume `0x210C99` / `0x39B11C` / `0x210DBD`; the sound function is unchanged. Client hook
  replay pointer `0x4F5758`.
- Filesystem vtable `0xAFBE8`, slots `0x20930`, `0x24BF0`, `0x1F120`, `0x14470`, `0x22F40` (all five functions
  unchanged).
- `r_mapextents` object, name and default string: client RVAs `0xA36580`, `0x6E5C18`, `0x6E5C0C`.
- The counts of `+-16384.0f` immediates and constant loads in engine, server and client code are unchanged.

Offline checks: `tools/test-module-x86-64.cmd` passes; `probe_coord.py` (234 cases and three packed sequences per
mode), `probe_sound.py` (288 cases per block) and `probe_quantized.py` (771 cases per property) pass against the
new `engine.dll`.

## Previous build: 27098851 retarget

Read-only analysis copies of the four DLLs are under the ignored `work/analysis/27098851-x86-64` tree; the Steam
installation was not modified. All four changed.

| File | SHA-256 |
|---|---|
| `engine.dll` | `820EE9E57E87BECA001DC6E92EB7A9658E50BF238610DE424DD666F5D94C0677` |
| `client.dll` | `2872130C441A77FBFA9A911D7CF6CADB8DA873C98C88784FF79380726DE3FB9E` |
| `server.dll` | `0263F2B3E4504F8D423F7459F6435DA9C0EA1BDFD67EF2D7E59A21C56B7861DE` |
| `filesystem_stdio.dll` | `0C3DEC29640919C0B1BD652F1C2DE9F5B064B3E864888014DE484A57B9FA8986` |

Method: code sites were located by matching instruction sequences between the 26623711 and 27098851 DLLs, with
relocatable operands masked; data sites were followed through the instructions that reference them. The one-off
scripts (`match.py`, `gen.py`, `rest.py`, `verify.py`) are kept in the ignored analysis folder.

- 85 static patch spans, as before. The immediate patches replace the same stock bytes as in 26623711.
- `AddLeafPortals` was recompiled (now at engine RVA `0xBFF30`). It holds the same 16 world-box constants in the
  same order; the `LV-xx` sites were mapped by that order.
- Redirected loads point at relocation-free `+-32768.0f` values in read-only data.
- The CRC getter moved to `0x1AD210`. CRC function/global are `0x1AC990` / `0x8B05E4`; host state is `0x8B61D0`.
  `SendTable_Init` changed around the CRC store; the CRC function itself is unchanged. The module still has to
  reproduce the stored CRC at run time before writing.
- Host hook `0x15BC80`, client sign-on hook `0xAA830`, Lua enum hooks `0xFE2B0` (server) and `0x854A0` (client).
  These functions match the old ones instruction for instruction.
- Sound entry/scale `0x213609` / `0x39F13C`; client hook replay pointer `0x4FA7D8`.
- Filesystem vtable `0xAFC18`, slots `0x20800`, `0x24BF0`, `0x1EEB0`, `0x148F0`, `0x22E10`.
- `r_mapextents` object, name and default string: client RVAs `0xA3B580`, `0x6EABB8`, `0x6EABAC`. The ConVar and
  SendProp field offsets were carried over unchanged and are checked at run time.
- The counts of `+-16384.0f` immediates and constant loads in engine, server and client code are unchanged.

Offline checks: `tools/test-module-x86-64.cmd` passes; `probe_coord.py` (234 cases and three packed sequences per
mode), `probe_sound.py` (288 cases per block) and `probe_quantized.py` (771 cases per property) pass against the
new `engine.dll`.

In-game: the owner reports that the module works as it should. No console output or list of cases was recorded, so
individual hooks, map transitions, features, boundaries and multiplayer are not separately certified.

## Previous build: 26623711 retarget

The app manifest reports branch `x86-64`, build `26623711`. Read-only analysis
copies are under the ignored `work/analysis/26623711-x86-64` tree; the Steam
installation was not modified.

| File | SHA-256 |
|---|---|
| `engine.dll` | `6432F6538429F8D0C50ADC6E9BD7669F60E517CCE157A25B9E1DF34F7696CEA8` |
| `client.dll` | `F359E74AB9A40975BC502D2CAA13C808BB4ABF0650879DC77B49AF6B3A846DB2` |
| `server.dll` | `4CEB04AAF56E0F2BFACAD188770F1987C0ED324ABB1B1AA95D4DA4A6C683FA3E` |
| `filesystem_stdio.dll` | `ED28870DCDB75817B0F81F83835550B69CA204D98B06BDF7017CDDBDFFC2017F` |

The target table is `module/targets/win64_branch.h`. All 69 stock
spans match the new files, with no duplicate site IDs. The five engine CRC/host
anchors, both engine hook prologues, all four file hashes, the sound entry and
scale bytes, and the filesystem vtable and first five slots were checked against
the build-specific images. The filesystem vtable remains at RVA `0xAFB88`;
slots are `0x205D0`, `0x24980`, `0x1ECA0`, `0x14630` and `0x22BB0`.

Key re-derived locations include the coordinate writer/reader at engine RVAs
`0x2B22F0` / `0x2B34A0`, multiplayer writer/reader at `0x2B2440` / `0x2B3830`,
SendProp skip/compare at `0x19E960` / `0x19E620`, sound entry/scale at
`0x211C49` / `0x39D08C`, host hook at `0x15B090`, and client sign-on hook at
`0xAA410`. CRC function/global are `0x1ABAF0` / `0x8AE5F4`; host-state remains
at `0x8B41F0`. The `r_mapextents` object, name string and default string are at
client RVAs `0xA36410`, `0x6E6078` and `0x6E606C`; its field offsets remain
unchanged.

Validation on the staged build:

- `tools/test-module-x86-64.cmd`: syntax, trampoline, hook-state and all 69
  stock/patched/tampered/restored site-state checks pass.
- `module-x86-64/tests/probe_coord.py`: 14/15-bit standard and multiplayer
  modes pass 234 cases plus three packed sequences per mode.
- `module-x86-64/tests/probe_sound.py`: 12/13-bit sound reader and writer
  blocks pass 288 independent-model cases per mode.
- `module-x86-64/tests/probe_quantized.py`: beam/effect stock and wide
  SendProp encode/decode/skip checks pass 771 cases each. The multiplier is
  initialized from the module's range formula; the old-build server helper is
  not used by this probe.

The owner-reported live check loaded `bm_features`, then transitioned small ->
large -> small; the module applied and restored patch state as expected. Main-menu
startup/refusal paths, per-feature and boundary behavior, multiplayer and
dedicated-server use were not reported and remain unverified for build
`26623711`.

## Previous build identity: 26439081

The app 4000 Steam manifest reported branch `x86-64`, build `26439081`.
Candidate Windows 64-bit DLLs were copied from the installed `bin/win64` into
the ignored `work/analysis/26439081-x86-64` directory and verified against their
source files:

| File | SHA-256 |
|---|---|
| `engine.dll` | `4525B25701DD14EB7C2D4EA49A559797A41BBC07E8D73F631C711F1B809DBDBA` |
| `client.dll` | `D6A468AB5FF462D17F7F6A4F6AE10910F1513B17CC1D0C5D1AE4712D88180C35` |
| `server.dll` | `FFFF73124BF46ADD691459A030C3426B940787229D1F3EF9640CE7DFE9BB1F96` |
| `filesystem_stdio.dll` | `814373EA10B7E4E4F48C1EAF820F35E7FED2A5EF756E77F0FB2D68D1323CE1AD` |

The older build loaded the game DLLs from `garrysmod/bin/win64`; that directory
is absent in this installation. Read-only inspection of the running 64-bit game
confirmed that all four files above were loaded from `bin/win64`. The analysis
copies place client and server in the old layout solely for the scanner.

## Previous build site discovery: 26439081

The initial public-build x64 signature scan reported 23 VERIFIED, 5 REVIEW and
29 NOT FOUND of 57 sites. The ignored `port-report.json` records that output;
its `build` field identifies the reference signature set, not the target build.
The five review sites were inspected in context; missing sites were re-derived
for this build. The generated target has 69 static patch spans plus one dynamic
sound hook. All 69 stock spans matched the running game's memory.

- The partition hash initialization is around `0x180216590`; the constructor
  still produces four levels, with a new `0x2090` level stride. Changed vector
  readers clamp spatial bounds; all axes were checked.
- Standard coordinate writer `0x1802B1FD0` and reader `0x1802B3180`; multiplayer
  writer `0x1802B2120` and reader `0x1802B3510`; SendProp skip `0x18019E7C0`
  and comparison `0x18019E480`. Their bit-buffer layouts differ from the old
  build. The codec probe records the exact instruction bytes.
- Sound writer coordinates are in `0x18014F455..0x18014F606`; the corresponding
  inlined reader block is `0x180211929..0x180211D64`. Its `r13d` width is also
  used by an earlier unrelated field at `0x180210BA1`. The branch-only sound
  trampoline increments it at the coordinate block instead, replays displaced
  instructions, and is verified in isolated emulation. The complete sound
  function has not been tested in game.
- CRC function `0x1801AB950` is called and stored at `0x1801AC26D`, to global
  `0x1808AE5F4`; its anchors matched live memory and the stored stock CRC was
  `0x546B7A01`. The successful menu initialization also implies the module
  reproduced the stored CRC before installing hooks.
- Host hook starts at `0x18015AEF0`; client sign-on hook starts at `0x1800AA370`
  with state and map-name offsets `0x15C` and `0x1D8`. The branch-specific client
  trampoline replays the RIP-relative load through its absolute target. Hook
  addresses and original prologues matched live memory, and the owner reported
  successful installation of both hooks at the main menu. The host hook ran for
  `gm_construct` and classified it as normal; the client join hook remains
  untested.
- RTTI and the `VBaseFileSystem011` factory indicate a secondary
  filesystem vtable at RVA `0xAFB88`, with first five slot RVAs `0x205D0`,
  `0x24980`, `0x1ECA0`, `0x14630`, `0x22BB0`; these matched live memory. The
  successful menu initialization implies the factory result passed module checks.
- The client ConVar stores numeric values XOR-encoded with the low 32 bits of
  its object address. The branch copy encodes live `r_mapextents` writes; its
  stock object, pointer layout and decoded values matched live memory.

## Offline checks (probe descriptions)

The probes now target build 27098851; the results below are from 26439081. They check the engine SHA-256 and modify only emulated memory. Run from
the repository root with the documented tooling dependencies installed:

```powershell
python module-x86-64\tests\probe_coord.py
python module-x86-64\tests\probe_sound.py
python module-x86-64\tests\probe_quantized.py
```

- Coordinate probe: 234 individual cases and three packed sequences passed for
  each of four modes at both stock 14-bit and candidate 15-bit widths. It checks
  independent bitstreams, decoded values, skip and comparison positions, and
  equality comparisons. This is not exhaustive proof of network compatibility.
- Sound probe: 288 cases each passed for stock and candidate widened reader and
  writer blocks, including changed-axis combinations, cross-word offsets and
  the widened reader trampoline. It does not execute the full sound function.
- Quantized probe: 771 cases each passed for stock and widened beam and effect
  properties, using the branch's server multiplier and engine encode/decode/skip.
- Native checks passed for hook bytes, relocated addresses, ConVar encoding and
  stock/patched/tampered/restored classification of all 69 static sites and the
  dynamic sound hook. Live stock SendTable fields and CRC anchors were checked.

The owner reported a successful main-menu load with all three game DLLs
recognized as stock, both hooks installed and the module currently stock. On
`gm_construct`, the host hook reported normal bounds and left the module stock.
The owner loaded `bm_features` directly from the menu: the module
reported 70 sites and seven SendProps written, zero failures, all-patched re-check,
CRC `0x546B7A01 -> 0x8D332B66` and `r_mapextents` `16384 -> 32768`. The owner
subsequently reported that everything gameplay-wise appeared to function
properly. Record this as an owner-reported single-player gameplay pass, not an
exhaustive per-feature or all-axis boundary certification. The compiler is
independent and outside this port's scope.

On `bm_features -> gm_construct`, the module restored 70 sites and seven
SendProps with zero failures and an all-stock re-check, changed CRC
`0x8D332B66 -> 0x546B7A01`, and reset `r_mapextents` to 16384. On
`gm_construct -> bm_features`, re-enabling without restarting also passed:
70 sites and seven SendProps, zero failures, all-patched re-check, CRC
`0x546B7A01 -> 0x8D332B66`, and `r_mapextents` restored to 32768.

## Remaining work

Optional follow-up: extended normal/oversized map cycles. Detailed boundary
and per-feature coverage has not been recorded. Live
refusal behavior, multiplayer and cross-build compatibility are unverified. This
branch module deliberately refuses dedicated-server use.