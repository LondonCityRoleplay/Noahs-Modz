
# Noah's Modz — PS4 Rebuild

A clean, isolated rebuild of Noah's Modz for PS4 using the OpenOrbis toolchain and GoldHEN Plugins SDK.

## Project structure

```text
ps4-rebuild/
├── Makefile
├── README.md
└── source/
    └── main.c
```

## Requirements

- OpenOrbis PS4 Toolchain
- GoldHEN Plugins SDK
- Clang
- LLD
- create-fself

## Build configuration

The Makefile expects two environment variables:

- `OO_PS4_TOOLCHAIN` — path to the OpenOrbis toolchain.
- `GOLDHEN_SDK` — path to the GoldHEN Plugins SDK.

## Build

Run from the repository root:

```bash
make -C ps4-rebuild
```

The output files are created inside:

```text
ps4-rebuild/bin/
ps4-rebuild/build/
```

The resulting plugin is:

```text
ps4-rebuild/bin/NoahsModz_Rebuild.prx
```

## Development stages

1. Verify the minimal plugin builds and loads.
2. Add safe plugin lifecycle handling.
3. Add controller input.
4. Verify a supported PS4 rendering backend before implementing the menu.
5. Add menu functionality incrementally.
6. Add game-specific features after stability testing.

## Safety

This rebuild is kept separate from the original `ps4/` implementation. Do not copy the old rendering code into this project until its rendering backend has been identified and verified.
