set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR arm)

set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)

set(ARM_NONE_EABI_TOOLCHAIN_PATH "" CACHE PATH "Path to the Arm GNU Toolchain bin directory")

file(GLOB _ARM_GCC_VERSIONED_HINTS
    "$ENV{LOCALAPPDATA}/stm32cube/bundles/gnu-tools-for-stm32/*/bin"
    "C:/Program Files (x86)/Arm GNU Toolchain arm-none-eabi/*/bin"
    "C:/Program Files/Arm GNU Toolchain arm-none-eabi/*/bin"
    "C:/ST/STM32CubeCLT/GNU-tools-for-STM32/*/bin"
    "C:/Program Files/STMicroelectronics/STM32Cube/STM32CubeCLT/GNU-tools-for-STM32/*/bin"
    "C:/Program Files (x86)/STMicroelectronics/STM32Cube/STM32CubeCLT/GNU-tools-for-STM32/*/bin"
)

set(_ARM_GCC_HINTS
    ${ARM_NONE_EABI_TOOLCHAIN_PATH}
    $ENV{ARM_NONE_EABI_TOOLCHAIN_PATH}
    $ENV{ARM_GNU_TOOLCHAIN_PATH}/bin
    ${_ARM_GCC_VERSIONED_HINTS}
    "C:/Program Files (x86)/Arm GNU Toolchain arm-none-eabi/bin"
    "C:/Program Files/Arm GNU Toolchain arm-none-eabi/bin"
)

find_program(ARM_NONE_EABI_GCC arm-none-eabi-gcc HINTS ${_ARM_GCC_HINTS} REQUIRED)
find_program(ARM_NONE_EABI_GXX arm-none-eabi-g++ HINTS ${_ARM_GCC_HINTS} REQUIRED)
find_program(ARM_NONE_EABI_OBJCOPY arm-none-eabi-objcopy HINTS ${_ARM_GCC_HINTS} REQUIRED)
find_program(ARM_NONE_EABI_SIZE arm-none-eabi-size HINTS ${_ARM_GCC_HINTS} REQUIRED)

set(CMAKE_C_COMPILER ${ARM_NONE_EABI_GCC})
set(CMAKE_CXX_COMPILER ${ARM_NONE_EABI_GXX})
set(CMAKE_ASM_COMPILER ${ARM_NONE_EABI_GCC})
set(CMAKE_OBJCOPY ${ARM_NONE_EABI_OBJCOPY})
set(CMAKE_SIZE ${ARM_NONE_EABI_SIZE})
