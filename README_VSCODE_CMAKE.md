# VSCode + CMake build and flash

This project is configured for `STM32F411RETx` with:

- Flash: `0x08000000`, 512K
- RAM: `0x20000000`, 128K
- CPU: Cortex-M4F, hard-float ABI
- HAL/CMSIS define: `STM32F411xE`

## Required tools

Install these tools and make sure they can be found from VSCode's terminal:

- CMake
- Ninja
- Arm GNU Toolchain, providing `arm-none-eabi-gcc`
- One flash backend:
  - STM32CubeProgrammer, providing `STM32_Programmer_CLI`
  - or OpenOCD with ST-Link support

If `arm-none-eabi-gcc` is not in `PATH`, configure with:

```powershell
cmake --preset debug -DARM_NONE_EABI_TOOLCHAIN_PATH="C:/path/to/arm-gnu-toolchain/bin"
```

## Build

From this folder:

```powershell
cmake --preset debug
cmake --build --preset debug
```

Build outputs are generated in `build/debug/`:

- `ov_watch_stm32f411retx.elf`
- `ov_watch_stm32f411retx.hex`
- `ov_watch_stm32f411retx.bin`

## Flash from VSCode

Open this folder in VSCode:

```text
ov-watch-master_F103
```

Run one of these tasks:

- `CMake: Build Debug`
- `Flash: ST-Link CubeProgrammer`
- `Flash: ST-Link OpenOCD`

Use the CubeProgrammer task if STM32CubeProgrammer is installed. Use the OpenOCD task if your OpenOCD installation has `interface/stlink.cfg` and `target/stm32f4x.cfg`.

