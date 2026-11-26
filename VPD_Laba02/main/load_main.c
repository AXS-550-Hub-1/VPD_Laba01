#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "timer.h"

// Количество элементов массива
#define ARRAY_SIZE 1'000'000u

// Количество операций на каждой стадии
#define WORK_ITEMS UINT64_C(900'000'000)

// Состояния программы
enum LabStage{
    STAGE_FOR,
    STAGE_WHILE,
    STAGE_DO_WHILE,
    STAGE_DONE
};

// Флаги завершённых частей программы
enum LabFlag {
    FLAG_TYPES  = 1u << 0,
    FLAG_ARRAYS = 1u << 1,
    FLAG_BITS   = 1u << 2,
    FLAG_FOR    = 1u << 3,
    FLAG_WHILE  = 1u << 4,
    FLAG_DO     = 1u << 5
};

// Вывод progress bar
static void print_progress(const char *stage, unsigned percent, uint64_t count)
{
    const unsigned width = 30;
    unsigned filled = percent * width / 100;

    printf("\r%-12s [", stage);

    for (unsigned i = 0; i < width; ++i) {
        putchar(i < filled ? '#' : '-');
    }
    printf("] %3u%%\tThe count of processed elements: %llu", percent, count);
    fflush(stdout);
}

// Вывод выполненных стадий
void stages_completed(unsigned complete){
    printf("Completed Stages: [");
    for (int j = 0; j < 6; j++){
         putchar((complete & (1u << j)) != 0 ? '#' : '-');
    }
    printf("]\n");
}

// Вывод числа в двоичном виде
static void print_binary8(uint8_t value)
{
    for (int bit = 7; bit >= 0; --bit) {
        putchar((value & (1u << bit)) ? '1' : '0');
    }
}

// Вычислительная функция
static uint64_t process_item(
    uint64_t *array,
    size_t index,
    uint64_t iteration)
{
    uint64_t value = array[index] ^ iteration;

    value ^= value << 13;
    value ^= value >> 7;
    value ^= value << 17;

    value += UINT64_C(123456789);
    value *= UINT64_C(6364123);

    array[index] = value;

    return value;
}

int main(){

    // Переменные программы
    enum LabStage stage = STAGE_FOR;

    double* time_res;
    unsigned completed = 0;
    uint64_t checksum = 0;

    printf("Starting laboratory program...\n");
    printf("Array size: %u\n", ARRAY_SIZE);
    printf("Operations per stage: %llu\n\n", (unsigned long long)WORK_ITEMS);

    // Флаг выполнения работы с типами данных
    completed |= FLAG_TYPES;

    // Создаём массив
    uint64_t *array = calloc(ARRAY_SIZE, sizeof(uint64_t));

    if (array == NULL) {
        fprintf(stderr, "Memory allocation error!\n");
        return 1;
    }

    // Заполняем массив начальными значениями
    for (size_t i = 0; i < ARRAY_SIZE; ++i) {
        array[i] = (uint64_t)i + 1;
    }

    completed |= FLAG_ARRAYS;

    // Демонстрация работы с битовыми масками
    uint8_t reg = 0;

    reg |= (uint8_t)(1u << 0);
    reg |= (uint8_t)(1u << 1);
    reg ^= (uint8_t)(1u << 1);

    if ((reg & (1u << 0)) != 0) {
        completed |= FLAG_BITS;
    }

    printf("Reg Value:\n");
    print_binary8(reg);
    printf("\n");

    // Главный диспетчер стадий
    while (stage != STAGE_DONE) {

        switch (stage) {

            // Стадия 1: цикл for
            case STAGE_FOR: {

                // Установка времени начала выполнения нагрузки
                timer_start();

                printf("Stage: FOR\n");

                uint64_t local_checksum = 0;
                size_t index = 0;
                unsigned last_percent = 0;

                stages_completed(completed);

                print_progress("FOR", 0, 0);


                for (uint64_t i = 0; i < WORK_ITEMS; ++i) {

                    uint64_t value = process_item(array, index, i);

                    local_checksum += value;

                    index++;

                    if (index == ARRAY_SIZE) {
                        index = 0;
                    }

                    unsigned percent = (unsigned)(((i + 1) * 100) / WORK_ITEMS);


                    if (percent != last_percent) {
                        print_progress("FOR", percent, i+1);
                        last_percent = percent;
                    }
                }

                checksum ^= local_checksum;
                
                printf("\nFOR completed.\n\n");

                completed |= FLAG_FOR;
                stage = STAGE_WHILE;

                // Вычисление времени окончания цикла
                time_res = timer_stop();

                printf("time/difftime: %.0f s\n", *time_res); 
                printf("clock: %.6f s\n", *(time_res + 1)); 
                printf("high-resolution time: %.6f s\n", *(time_res + 2));

                break;
            }

            // Стадия 2: цикл while
            case STAGE_WHILE: {

                // Установка времени начала выполнения нагрузки
                timer_start();

                printf("Stage: WHILE\n");

                uint64_t local_checksum = 0;
                uint64_t i = 0;
                size_t index = 0;
                unsigned last_percent = 0;

                stages_completed(completed);

                print_progress("WHILE", 0, 0);

                while (i < WORK_ITEMS) {

                    uint64_t value = process_item(array, index, i);

                    local_checksum += value;

                    index++;

                    if (index == ARRAY_SIZE) {
                        index = 0;
                    }

                    i++;

                    unsigned percent = (unsigned)(i * 100 / WORK_ITEMS);

                    if (percent != last_percent) {
                        print_progress("WHILE", percent, i);
                        last_percent = percent;
                    }
                }

                checksum ^= local_checksum;

                printf("\nWHILE completed.\n\n");

                completed |= FLAG_WHILE;
                stage = STAGE_DO_WHILE;

                // Вычисление времени окончания цикла
                time_res = timer_stop();

                printf("time/difftime: %.0f s\n", *time_res); 
                printf("clock: %.6f s\n", *(time_res + 1)); 
                printf("high-resolution time: %.6f s\n", *(time_res + 2));

                break;
            }

            // Стадия 3: цикл do...while
            case STAGE_DO_WHILE: {

                // Установка времени начала выполнения нагрузки
                timer_start();

                printf("Stage: DO_WHILE\n");

                uint64_t local_checksum = 0;
                uint64_t i = 0;
                size_t index = 0;
                unsigned last_percent = 0;

                stages_completed(completed);

                print_progress("DO_WHILE", 0, 0);

                do {
                    uint64_t value = process_item(array, index, i);

                    local_checksum += value;

                    index++;

                    if (index == ARRAY_SIZE) {
                        index = 0;
                    }

                    i++;

                    unsigned percent = (unsigned)(i * 100 / WORK_ITEMS);

                    if (percent != last_percent) {
                        print_progress("DO_WHILE", percent, i);
                        last_percent = percent;
                    }

                } while (i < WORK_ITEMS);

                checksum ^= local_checksum;

                printf("\nDO_WHILE completed.\n\n");

                completed |= FLAG_DO;
                stage = STAGE_DONE;

                // Вычисление времени окончания цикла
                time_res = timer_stop();

                printf("time/difftime: %.0f s\n", *time_res); 
                printf("clock: %.6f s\n", *(time_res + 1)); 
                printf("high-resolution time: %.6f s\n", *(time_res + 2));

                break;
                
            }
            case STAGE_DONE: {
                break;
            }
        }
    }


    

    // Проверка обязательных флагов
    unsigned required =
        FLAG_TYPES |
        FLAG_ARRAYS |
        FLAG_BITS |
        FLAG_FOR |
        FLAG_WHILE |
        FLAG_DO;

    stages_completed(completed);

    printf("========== RESULTS ==========\n");

    printf("Checksum: %llu\n", (unsigned long long)checksum);

    printf("Completed mask (HEX): 0x%02X\n", completed);

    printf("Completed mask (BIN): ");
    print_binary8((uint8_t)completed);
    printf("\n");

    if ((completed & required) == required){
        printf("All required flags are set: YES\n");
    } 
    else {
        printf("All required flags are set: NO\n");
    }

    free(array);

    return 0;
}
/*
gcc -Wall -Wextra -Wpedantic -O0 VPD_Laba02/main/load_main.c VPD_Laba02/main/timer.c -o VPD_Laba02/main/load_main_O0.exe && ./VPD_Laba02/main/load_main_O0.exe
gcc -Wall -Wextra -Wpedantic -O1 VPD_Laba02/main/load_main.c VPD_Laba02/main/timer.c -o VPD_Laba02/main/load_main_O1.exe && ./VPD_Laba02/main/load_main_O1.exe
gcc -Wall -Wextra -Wpedantic -O2 VPD_Laba02/main/load_main.c VPD_Laba02/main/timer.c -o VPD_Laba02/main/load_main_O2.exe && ./VPD_Laba02/main/load_main_O2.exe
gcc -Wall -Wextra -Wpedantic -O3 VPD_Laba02/main/load_main.c VPD_Laba02/main/timer.c -o VPD_Laba02/main/load_main_O3.exe && ./VPD_Laba02/main/load_main_O3.exe

gcc -E VPD_Laba02/main/load_main.c -o VPD_Laba02/main/load_main.i
gcc -E -P VPD_Laba02/main/load_main.c -o VPD_Laba02/main/load_main_no_lines.i
gcc -S VPD_Laba02/main/load_main.c -o VPD_Laba02/main/load_main.s
gcc -c VPD_Laba02/main/load_main.c -o VPD_Laba02/main/load_main.o

gcc VPD_Laba02/main/load_main.o VPD_Laba02/main/timer.o -o VPD_Laba02/main/load_main.exe
*/
