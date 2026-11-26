#include <stdio.h>
#include <stdint.h>

// Определение маски битов регистра
enum RegisterBit {
    REG_POWER = 1u << 0,
    REG_READY = 1u << 1,
    REG_ERROR = 1u << 2,
    REG_TX    = 1u << 3,
    REG_RX    = 1u << 4
};

// Вывод числа в двоичном виде (8 бит)
static void print_binary8(uint8_t value){

    for (int bit = 7; bit >= 0; --bit){
        putchar((value & (1u << bit)) ? '1' : '0');
    }
}

// Вывод регистра в трёх системах счисления
static void print_register(uint8_t value){

    printf("Decimal:     %u\n", (unsigned)value);
    printf("Hexadecimal: 0x%02X\n", (unsigned)value);
    printf("Binary:      ");
    print_binary8(value);
    printf("\n\n");
}

// Формирование маски для указанного бита
static uint8_t make_mask(unsigned n){

    if (n >= 8) {
        return 0;
    }

    return (uint8_t)(1u << n);
}

int main(){

    // Создание пустого 8-битного регистр
    uint8_t reg = 0;

    printf("Initial register:\n");
    print_register(reg);

    // 1. Установка битов
    printf("Setting POWER and READY:\n");

    reg |= REG_POWER;
    reg |= REG_READY;

    print_register(reg);

    // 2. Проверка битов
    printf("Checking bits:\n");

    printf("POWER: %s\n",
           (reg & REG_POWER) != 0 ? "ON" : "OFF");

    printf("READY: %s\n",
           (reg & REG_READY) != 0 ? "ON" : "OFF");

    printf("ERROR: %s\n\n",
           (reg & REG_ERROR) != 0 ? "ON" : "OFF");

    // 3. Установка бита ERROR
    printf("Setting ERROR:\n");

    reg |= REG_ERROR;

    print_register(reg);

    // 4. Сброс бита READY
    printf("Clearing READY:\n");

    reg &= (uint8_t)~REG_READY;

    print_register(reg);

    // 5. Переключение бита TX
    printf("Toggling TX:\n");

    reg ^= REG_TX;

    print_register(reg);

    // 6. Повторное переключение TX
    printf("Toggling TX again:\n");

    reg ^= REG_TX;

    print_register(reg);

    // 7. Установка бита RX
    printf("Setting RX:\n");

    reg |= REG_RX;

    print_register(reg);

    // 8. Формирование произвольной маски
    unsigned n = 5;
    uint8_t mask = make_mask(n);

    printf("Mask for bit %u:\n", n);
    print_register(mask);

    return 0;
}

//gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/device_register.c -o VPD_Laba02/device_register_O0.exe && ./VPD_Laba02/device_register_O0.exe