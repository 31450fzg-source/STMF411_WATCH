# STM32 智能手表项目介绍

## 1. 项目概述

本项目是一个基于 STM32F411RETx 的智能手表演示工程，使用 1.69 寸触摸 LCD 作为主要显示与交互界面，使用 LVGL 构建 UI，FreeRTOS 管理多任务，CMake 作为 VSCode 下的编译和烧录工具链。

当前工程已经从 Keil/MDK 工程迁移到 VSCode + CMake，可通过 ST-Link 和 STM32CubeProgrammer 进行编译、下载和调试。工程主控芯片配置为 `STM32F411RETx`，输出文件为 `ov_watch_stm32f411retx.elf/.hex/.bin`。

## 2. 当前已实现功能

### 2.1 主屏幕

主屏幕显示手表的核心状态信息：

- 实时时间：小时、分钟
- 日期：月、日
- 星期：当前使用英文缩写显示，例如 `Mon`、`Tue`、`Fri`
- 电量百分比：通过电量检测接口更新
- 右滑进入菜单页面

相关文件：

- `User/GUI/custom/HomePageFunc.c`
- `User/GUI/generated/setup_scr_HomePage.c`
- `User/MidFunc/Src/HWDataAccess.c`
- `Core/Src/rtc.c`

### 2.2 菜单页面

菜单页面当前使用英文名称显示，主要是为了避免 LVGL 中文字库不匹配导致乱码或白框。当前菜单项包括：

- `About`
- `Stopwatch`
- `Alarm`
- `Environment`
- `Calendar`
- `Calculator`
- `MPU6050 Test`

右滑返回上一页，点击菜单项进入对应功能页面。

相关文件：

- `User/GUI/custom/MenuPageFunc.c`
- `User/GUI/generated/setup_scr_MenuPage.c`

### 2.3 秒表功能

秒表页面支持：

- 计时显示：时、分、秒
- 开始/暂停
- 复位
- 计时过程中保持屏幕活跃，避免计时页面自动变暗
- 右滑返回菜单

相关文件：

- `User/GUI/custom/TimerPageFunc.c`
- `User/GUI/generated/setup_scr_TimePage.c`

### 2.4 闹钟功能

闹钟页面支持：

- 设置闹钟小时、分钟
- 开启/关闭闹钟
- 到点自动进入闹钟页面
- 使用有源蜂鸣器模拟闹钟响铃
- 蜂鸣器为低电平触发
- 响铃时点击屏幕或点击 `Stop` 停止
- 响铃期间保持屏幕亮起

蜂鸣器当前连接定义：

| 模块 | MCU 引脚 | 说明 |
| --- | --- | --- |
| 有源蜂鸣器 IN | PA0 | 低电平触发 |
| 有源蜂鸣器 VCC | 3.3V/5V | 按模块规格接入 |
| 有源蜂鸣器 GND | GND | 共地 |

相关文件：

- `User/GUI/custom/AlarmPageFunc.c`
- `BSP/BUZZER/buzzer.c`
- `BSP/BUZZER/buzzer.h`

### 2.5 日历功能

日历页面根据 RTC 当前日期生成当月日历：

- 显示当前年月日
- 显示星期行：`Su Mo Tu We Th Fr Sa`
- 显示当月日期网格
- 高亮当天日期
- 支持闰年和不同月份天数计算
- 右滑返回菜单

相关文件：

- `User/GUI/custom/CalendarPageFunc.c`

### 2.6 计算器功能

计算器页面支持基础整数运算：

- 加法
- 减法
- 乘法
- 除法
- 清零
- 除零提示 `Div by zero`
- 右滑返回菜单

当前计算器以简单整数计算为主，没有实现小数和复杂表达式解析。

相关文件：

- `User/GUI/custom/CalculatorPageFunc.c`

### 2.7 环境温湿度检测

环境页面使用 AHT21 温湿度传感器读取环境数据：

- 显示温度：`Temp: xx.x C`
- 显示湿度：`Humi: xx.x %`
- 显示传感器状态：`AHT21 OK`、`Measuring` 或 `AHT21 offline`
- 每 1.5 秒刷新一次数据
- 右滑返回菜单

AHT21 当前使用软件 I2C：

| 模块 | MCU 引脚 | 说明 |
| --- | --- | --- |
| AHT21 SDA | PA8 | 软件 I2C 数据线 |
| AHT21 SCL | PA9 | 软件 I2C 时钟线 |
| AHT21 VCC | 3.3V | 建议使用 3.3V |
| AHT21 GND | GND | 共地 |

相关文件：

- `User/GUI/custom/EnvPageFunc.c`
- `BSP/AHT21/aht21.c`
- `BSP/AHT21/aht21.h`

### 2.8 MPU6050 检测与抬腕亮屏

MPU6050 当前实现了两个用途：

1. 调试检测页面  
   `MPU6050 Test` 页面显示：
   - `WHO_AM_I` 设备 ID
   - 初始化状态
   - 中断状态寄存器
   - INT 引脚电平
   - 加速度原始值 X/Y/Z
   - 换算后的 G 值

2. 抬腕亮屏  
   屏幕进入黑屏休眠后，MPU6050 运动检测中断触发，代码读取当前加速度和入睡前加速度进行差值判断。只有变化超过阈值才恢复屏幕亮度，避免静止状态误触发。

MPU6050 当前连接定义：

| 模块 | MCU 引脚 | 说明 |
| --- | --- | --- |
| MPU6050 SDA | PB13 | 软件 I2C 数据线 |
| MPU6050 SCL | PB14 | 软件 I2C 时钟线 |
| MPU6050 INT | PB12 | 运动检测中断输入 |
| MPU6050 VCC | 3.3V | 建议使用 3.3V |
| MPU6050 GND | GND | 共地 |

当前抬腕亮屏参数：

- 入睡后前 `800 ms` 忽略运动中断
- 单轴加速度差值阈值：`650`
- 三轴加速度差值总和阈值：`900`
- MPU6050 运动检测寄存器阈值：`0x50`
- MPU6050 运动持续时间：`0x10`

相关文件：

- `BSP/MPU6050/mpu6050.c`
- `BSP/MPU6050/mpu6050.h`
- `User/GUI/custom/TestPageFunc.c`
- `User/Tasks/Src/user_RunModeTasks.c`

### 2.9 触摸唤醒和屏幕亮度管理

当前屏幕策略：

- 正常亮度：`LightValue = 50`
- 静止约 `10 s` 后降低亮度到 `5`
- 静止约 `28 s` 后关闭背光并让触摸芯片进入睡眠
- 屏幕变暗后，手指触摸可以恢复亮度并继续操作
- 屏幕完全黑屏后，主要依靠 MPU6050 抬腕动作唤醒

触摸芯片 CST816 当前设置：

- 触摸 I2C：PB4/PB6
- 复位引脚：PA15
- 中断引脚定义：PB1
- 自动睡眠时间：`30 s`

相关文件：

- `Middlewares/LVGL/GUI/porting/lv_port_indev.c`
- `BSP/TOUCH/CST816.c`
- `BSP/TOUCH/CST816.h`
- `User/Tasks/Src/user_RunModeTasks.c`

## 3. 硬件资源汇总

| 外设/模块 | 引脚 | 当前用途 |
| --- | --- | --- |
| LCD RST | PB7 | 屏幕复位 |
| LCD CS | PB8 | 屏幕片选 |
| LCD DC | PB9 | 命令/数据选择 |
| LCD BLK | PB0 | 背光 PWM/开关 |
| LCD CLK | PB3 | 软件 SPI 时钟 |
| LCD SDA | PB5 | 软件 SPI 数据 |
| CST816 SDA | PB4 | 触摸软件 I2C 数据 |
| CST816 SCL | PB6 | 触摸软件 I2C 时钟 |
| CST816 RST | PA15 | 触摸复位 |
| CST816 INT | PB1 | 触摸中断定义 |
| MPU6050 SDA | PB13 | MPU6050 软件 I2C 数据 |
| MPU6050 SCL | PB14 | MPU6050 软件 I2C 时钟 |
| MPU6050 INT | PB12 | 运动检测中断 |
| AHT21 SDA | PA8 | AHT21 软件 I2C 数据 |
| AHT21 SCL | PA9 | AHT21 软件 I2C 时钟 |
| 蜂鸣器 IN | PA0 | 低电平触发响铃 |
| KEY1 | PA5 | 按键输入 |
| KEY_WAKE | PA4 | 唤醒按键输入 |
| CHARGE | PA2 | 充电检测 |
| POWER | PA3 | 电源控制/检测 |

## 4. 软件架构

### 4.1 UI 框架

UI 使用 LVGL 实现，页面分为生成代码和自定义逻辑：

- `User/GUI/generated/`：GUI Guider/LVGL 生成的页面结构、控件和图片资源
- `User/GUI/custom/`：页面跳转、事件处理、传感器数据显示、闹钟逻辑等自定义代码
- `User/GUI/custom/PageManager.*`：页面加载、返回和当前页面管理

当前为了稳定显示，界面文字主要使用 ASCII 英文，避免中文字体编码和字库缺失导致显示白框或空屏。

### 4.2 FreeRTOS 任务

系统使用 FreeRTOS 创建多个任务和消息队列：

| 任务 | 作用 |
| --- | --- |
| `LvHandlerTask` | 周期调用 `lv_task_handler()`，处理 LVGL 刷新和闹钟服务 |
| `HardwareInitTask` | 初始化电源、按键、EEPROM、蜂鸣器、MPU6050、AHT21、LVGL、LCD、触摸 |
| `KeyTask` | 按键扫描和按键消息处理 |
| `WDOGFeedTask` | 独立看门狗喂狗 |
| `IdleEnterTask` | 处理屏幕降亮度、恢复亮度和抬腕唤醒 |
| `StopEnterTask` | 处理进入黑屏休眠 |
| `ScrRenewTask` | 屏幕刷新相关任务 |
| `SensUpdateTask` | 传感器数据更新任务 |
| `ChargeCheckTask` | 充电状态检测任务 |

主要消息队列：

- `Idle_MessageQueue`：通知进入低亮度
- `Idlebreak_MessageQueue`：通知恢复亮度
- `Stop_MessageQueue`：通知进入黑屏休眠
- `HomeUpdate_MessageQueue`：通知主屏信息更新
- `Key_MessageQueue`：按键消息
- `DataSave_MessageQueue`：数据保存消息

## 5. 编译与烧录

当前工程使用 CMake Presets。

首次配置：

```powershell
cmake --preset debug
```

编译：

```powershell
cmake --build --preset debug
```

使用 ST-Link + STM32CubeProgrammer 烧录：

```powershell
cmake --build --preset flash-stlink
```

构建产物位于：

```text
build/debug/
```

主要产物：

- `ov_watch_stm32f411retx.elf`
- `ov_watch_stm32f411retx.hex`
- `ov_watch_stm32f411retx.bin`

## 6. 工程目录说明

| 目录/文件 | 说明 |
| --- | --- |
| `Core/` | STM32 HAL 初始化代码、中断、RTC、GPIO 等 |
| `Drivers/` | CMSIS 和 STM32 HAL 驱动 |
| `BSP/` | LCD、触摸、MPU6050、AHT21、蜂鸣器、按键、电源等板级驱动 |
| `Middlewares/` | LVGL、FreeRTOS 等中间件 |
| `User/Tasks/` | FreeRTOS 任务 |
| `User/GUI/` | LVGL 页面和自定义 UI 逻辑 |
| `User/MidFunc/` | RTC、电源等硬件访问抽象 |
| `cmake/` | ARM GCC 工具链配置 |
| `CMakeLists.txt` | CMake 主构建脚本 |
| `CMakePresets.json` | VSCode/CMake 预设 |
| `STM32F411RETx_FLASH.ld` | STM32F411RETx 链接脚本 |
| `startup_stm32f411xe.s` | GCC 启动文件 |
| `README_VSCODE_CMAKE.md` | VSCode + CMake 编译烧录说明 |

`MDK-ARM/` 是 Keil 工程目录，对当前 VSCode + CMake 编译烧录不是必需项。

## 7. 当前限制与注意事项

- 中文界面暂未启用。当前 LVGL 中文字库与工程显示链路不稳定，中文可能出现白框、乱码或空屏。
- 完全黑屏后触摸芯片会进入睡眠，主要依靠 MPU6050 抬腕唤醒；变暗但未完全黑屏时支持手指触摸恢复亮度。
- 计算器目前只支持简单整数四则运算。
- 闹钟设置当前保存在运行时内存中，重启后会回到默认状态。
- AHT21、MPU6050、CST816 都使用软件 I2C，不同模块必须共地，并注意引脚冲突。

## 8. 后续可扩展方向

- 增加稳定的 LVGL 中文字库生成和中文字库裁剪
- 将闹钟时间保存到 EEPROM/Flash，支持掉电保存
- 增加设置页面，允许在屏幕上调整亮度、休眠时间、抬腕灵敏度
- 完善 AHT21 环境页面，例如增加温湿度趋势或异常提示
- 将 MPU6050 姿态算法扩展为计步、翻腕识别或久坐提醒
- 增加低功耗模式，进一步降低黑屏后的整机功耗
