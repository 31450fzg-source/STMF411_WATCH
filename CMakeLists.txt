cmake_minimum_required(VERSION 3.20)

project(ov_watch_stm32f411retx C ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(TARGET_NAME ov_watch_stm32f411retx)
set(LINKER_SCRIPT ${CMAKE_CURRENT_SOURCE_DIR}/STM32F411RETx_FLASH.ld)

set(MCU_FLAGS
    -mcpu=cortex-m4
    -mthumb
    -mfpu=fpv4-sp-d16
    -mfloat-abi=hard
)

file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS
    Core/Src/*.c
    BSP/*/*.c
    SYSTEM/*.c
    User/MidFunc/Src/*.c
    User/Tasks/Src/*.c
    User/GUI/custom/*.c
    User/GUI/generated/*.c
    User/GUI/generated/guider_customer_fonts/*.c
    User/GUI/generated/guider_fonts/*.c
    User/GUI/generated/images/*.c
    Middlewares/LVGL/GUI/lvgl/src/*.c
    Middlewares/LVGL/GUI/porting/*.c
)

set(HAL_SOURCES
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_adc.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_adc_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_cortex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_dma.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_dma_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_exti.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_flash.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_flash_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_flash_ramfunc.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_gpio.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_pwr.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_pwr_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_rcc.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_rcc_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_rtc.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_rtc_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_spi.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_tim.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_hal_tim_ex.c
    Drivers/STM32F4xx_HAL_Driver/Src/stm32f4xx_ll_adc.c
)

set(FREERTOS_SOURCES
    Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2/cmsis_os2.c
    Middlewares/Third_Party/FreeRTOS/Source/croutine.c
    Middlewares/Third_Party/FreeRTOS/Source/event_groups.c
    Middlewares/Third_Party/FreeRTOS/Source/list.c
    Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F/port.c
    Middlewares/Third_Party/FreeRTOS/Source/portable/MemMang/heap_4.c
    Middlewares/Third_Party/FreeRTOS/Source/queue.c
    Middlewares/Third_Party/FreeRTOS/Source/stream_buffer.c
    Middlewares/Third_Party/FreeRTOS/Source/tasks.c
    Middlewares/Third_Party/FreeRTOS/Source/timers.c
)

add_executable(${TARGET_NAME}.elf
    startup_stm32f411xe.s
    ${APP_SOURCES}
    ${HAL_SOURCES}
    ${FREERTOS_SOURCES}
)

target_include_directories(${TARGET_NAME}.elf PRIVATE
    Core/Inc
    Drivers/STM32F4xx_HAL_Driver/Inc
    Drivers/STM32F4xx_HAL_Driver/Inc/Legacy
    Drivers/CMSIS/Device/ST/STM32F4xx/Include
    Drivers/CMSIS/Include
    BSP/BL24C02
    BSP/AHT21
    BSP/BUZZER
    BSP/Key
    BSP/LCD
    BSP/MPU6050
    BSP/POWER
    BSP/TOUCH
    BSP/WDOG
    SYSTEM
    Middlewares/Third_Party/FreeRTOS/Source/include
    Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2
    Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F
    Middlewares/LVGL/GUI
    Middlewares/LVGL/GUI/lvgl
    Middlewares/LVGL/GUI/porting
    User/GUI/custom
    User/GUI/generated
    User/GUI/generated/guider_customer_fonts
    User/GUI/generated/guider_fonts
    User/MidFunc/Inc
    User/Tasks/Inc
)

target_compile_definitions(${TARGET_NAME}.elf PRIVATE
    USE_HAL_DRIVER
    STM32F411xE
)

target_compile_options(${TARGET_NAME}.elf PRIVATE
    ${MCU_FLAGS}
    -ffunction-sections
    -fdata-sections
    -Wall
    -Wextra
    $<$<CONFIG:Debug>:-Og -g3>
    $<$<CONFIG:Release>:-O3 -g0>
)

target_link_options(${TARGET_NAME}.elf PRIVATE
    ${MCU_FLAGS}
    -T${LINKER_SCRIPT}
    -Wl,-Map=${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.map
    -Wl,--gc-sections
    -Wl,--print-memory-usage
    --specs=nano.specs
)

target_link_libraries(${TARGET_NAME}.elf PRIVATE
    c
    m
)

add_custom_command(TARGET ${TARGET_NAME}.elf POST_BUILD
    COMMAND ${CMAKE_SIZE} $<TARGET_FILE:${TARGET_NAME}.elf>
    COMMAND ${CMAKE_OBJCOPY} -O ihex $<TARGET_FILE:${TARGET_NAME}.elf> ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.hex
    COMMAND ${CMAKE_OBJCOPY} -O binary $<TARGET_FILE:${TARGET_NAME}.elf> ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.bin
    BYPRODUCTS
        ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.hex
        ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.bin
)

find_program(OPENOCD openocd
    PATHS
        "C:/ST/STM32CubeCLT/OpenOCD/bin"
        "C:/Program Files/STMicroelectronics/STM32Cube/STM32CubeCLT/OpenOCD/bin"
        "C:/Program Files (x86)/STMicroelectronics/STM32Cube/STM32CubeCLT/OpenOCD/bin"
)
if(OPENOCD)
    add_custom_target(flash-openocd
        COMMAND ${OPENOCD}
            -f interface/stlink.cfg
            -f target/stm32f4x.cfg
            -c "program ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.elf verify reset exit"
        DEPENDS ${TARGET_NAME}.elf
        USES_TERMINAL
    )
else()
    add_custom_target(flash-openocd
        COMMAND ${CMAKE_COMMAND} -E echo "OpenOCD was not found. Install OpenOCD or add it to PATH, then reconfigure CMake."
        COMMAND ${CMAKE_COMMAND} -E false
        DEPENDS ${TARGET_NAME}.elf
        USES_TERMINAL
    )
endif()

find_program(STM32_PROGRAMMER_CLI STM32_Programmer_CLI
    PATHS
        "$ENV{LOCALAPPDATA}/stm32cube/bundles/programmer/2.22.0+st.1/bin"
        "C:/Program Files/STMicroelectronics/STM32Cube/STM32CubeProgrammer/bin"
        "C:/Program Files (x86)/STMicroelectronics/STM32Cube/STM32CubeProgrammer/bin"
        "C:/ST/STM32CubeProgrammer/bin"
)
if(STM32_PROGRAMMER_CLI)
    add_custom_target(flash-stlink
        COMMAND ${STM32_PROGRAMMER_CLI}
            -c port=SWD
            -w ${CMAKE_CURRENT_BINARY_DIR}/${TARGET_NAME}.hex
            -v
            -rst
        DEPENDS ${TARGET_NAME}.elf
        USES_TERMINAL
    )
else()
    add_custom_target(flash-stlink
        COMMAND ${CMAKE_COMMAND} -E echo "STM32_Programmer_CLI was not found. Install STM32CubeProgrammer or add it to PATH, then reconfigure CMake."
        COMMAND ${CMAKE_COMMAND} -E false
        DEPENDS ${TARGET_NAME}.elf
        USES_TERMINAL
    )
endif()
