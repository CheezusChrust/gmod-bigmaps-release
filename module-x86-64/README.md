# Experimental x86-64 branch module

This separate Windows 64-bit game module targets Steam app 4000 `x86-64` build
`27098851`. It is not the public-branch module and refuses dedicated-server use.
It verifies exact DLL hashes, patch bytes, SendProps, CRC anchors and the game
filesystem before writing. A different game update requires a new port.

This folder holds only what differs from the public module. `common/`, `targets/` (including
`win64_branch.h`) and `lua_enums.h` are shared from [module/](../module/), so a change there needs both
modules rebuilt and tested.

Build from the repository root with Visual Studio 2022 C++ tools and Windows SDK
`10.0.19041.0`:

```powershell
.\tools\build-module-x86-64.cmd
.\tools\test-module-x86-64.cmd
```

The experimental output is `work\module-x86-64\bigmaps\x64\gmsv_bigmaps_win64.dll`.
It has the same filename as the public module; preserve the public DLL before
replacing it and close the game before switching versions. The existing main-menu
`require("bigmaps")` loader is used. Do not install both versions at once.

The 27098851 target was ported from 26623711 by matching the old and new DLLs. The table, file hashes and
sound hook match staged copies of the new binaries, and the native tests and three offline emulator probes pass.
The owner reports that it works as it should in-game; which features and cases were exercised was not recorded. See [the port analysis](../docs/X86_64_PORT_ANALYSIS.md) for evidence and remaining coverage gaps.

The module also hooks the Lua enum function in `server.dll` and `client.dll` (RVAs 0xFE2B0 and
0x854A0 for this build) to set `MIN_COORD_FLOAT` and `MAX_COORD_FLOAT` in every Lua state before
any addon runs (-16384/16384 on normal maps, -32768/32768 on oversized ones). The public-branch
module's `-usegh` dedicated-server mode is not part of this game-only module.

Before installing another version, preserve the current module and close the game. Do not mix this branch
module with the public-branch module.

The `LV-xx` sites (16) widen the `mat_leafvis` leaf wireframe's world box from +-16384 to +-32768 (`AddLeafPortals`, engine.dll RVA 0xBFF30). They are verified against the stock bytes and decode correctly when applied to a copy; tested in-game on 26623711; not separately reported for 27098851.
