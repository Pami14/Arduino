cmake_minimum_required(VERSION 3.20)

project(Blink C CXX)

set(MCU atmega328p)
set(F_CPU 16000000UL)

set(CMAKE_C_COMPILER avr-gcc)
set(CMAKE_CXX_COMPILER avr-g++)

add_executable(blink.elf
    src/main.cpp
)

target_compile_definitions(blink.elf PRIVATE
    F_CPU=${F_CPU}
)

target_compile_options(blink.elf PRIVATE
    -mmcu=${MCU}
    -Os
)

target_link_options(blink.elf PRIVATE
    -mmcu=${MCU}
)

add_custom_command(
    TARGET blink.elf POST_BUILD
    COMMAND avr-objcopy
        -O ihex
        -R .eeprom
        blink.elf
        blink.hex
)