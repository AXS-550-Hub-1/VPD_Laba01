# Лабораторная работа № 1 
# Языки программирования, терминал и Git

Карасев Александр Сергеевич М3О-109БВ-26 19 
Контрольное значение = 304 * 19 = 5776
ОС и окружение: Windows 10 + VSCode + Git Bash

Цель проекта:
Получить первое практическое представление о различиях между языками программирования и 
их инструментальными экосистемами, научиться запускать программы из терминала и 
организовывать разработку небольшого проекта средствами Git.

Используемые языки:
1. C
2. C++
3. C#
4. F#
5. Go
6. Java
7. JavaScript
8. Python
9. Rust
10. TypeScript
11. Bash
12. Prolog
13. Assembler

|Язык|Версия инструмента|Команда сборки/запуска|Тип результата|
|:---:|:---:|:---:|:---:|
|C|gcc.exe (Rev6, Built by MSYS2 project) 16.2.0|gcc c/main.c -o c/main.exe && ./c/main.exe|Native Executable|
|C++|g++.exe (Rev6, Built by MSYS2 project) 16.2.0|g++ cpp/main.cpp -o cpp/main.exe && ./cpp/main.exe|Native Executable|
|C#|10.0.402|dotnet run csharp/main.cs|Bytecode|
|F#|10.0.402|dotnet fsi --exec fsharp/main.fsx|Bytecode|
|Go|go1.27.3 windows/amd64|go run go/main.go|Native Executable|
|Java|jdk-21.0.12.1|javac java_project/Main.java && java java_project/Main|Bytecode|
|JavaScript|node v24.22.1|node ./java_script/main.js|Script|
|TypeScript|node v24.22.1|tsc type_script/main.ts --outDir type_script/compiled  &&  node ./type_script/compiled/main.js|Script|
|Python|Python 3.14.5|python3 python/main.py|Script / Bytecode|
|Rust|rustc 1.99.1 (58cf8f9c3 2026-10-13)|rustc rust/main.rs -o rust/main && ./rust/main|Native Executable|
|Bash|GNU bash, version 5.3.15(2)-release (x86_64-pc-cygwin)|chmod +x bash/main.sh && ./bash/main.sh|Script|
|Prolog|SWI-Prolog version 10.0.2 for x64-win64|swipl -q -s prolog/main.pl -g main -t halt|Script / Bytecode|
|Assembler|GNU assembler (GNU Binutils) 2.47.20260726|as assembler/main.s -o assembler/main.o && gcc assembler/main.o -o assembler/main.exe && ./assembler/main.exe|Native Executable / Object File|

Дополнительная информация для Assembler:
- ОС: Windows 10 Pro, 64-разрядная
- Архитектура процессора: x86-64
- toolchain: VScode, as (GNU assembler 2.47.20260726), gcc (16.2.0)
- Команды сборки: as assembler/main.s -o assembler/main.o && gcc assembler/main.o -o assembler/main.exe 
- Команда запуска: ./assembler/main.exe

# Выводы строк:

![Изображение не выведено](scrinshots/output_as_bash_c_cpp_csharp_fsharp_go_java.png)  
![Изображение не выведено](scrinshots/output_js_prolog_python_rust_ts.png)  


# Обеспечение корректного вывода кириллицы
Файлы main.cpp и main.c сохранены в кодировке UTF-8, компиляторы сохраняют символы кириллицы в .exe файлы по стандарту UTF-8,
но вывод в консоль происходит посредством встроенных потоков ввода/вывода windows, которые по умолчанию
принимают символы в кодировке cp866 что приводит к неверной интерпретации символов.
Для корректного вывод кириллицы в консоли в C/C++ использовалась команда настройки консоли
`SetConsoleOutputCP(65001)` - установка кодировки вывода символов в консоль на UTF-8
После её выполнения консоль корректно принимает байты символов в кодировке UTF-8

# Блок кода функции main в файле main.c:
```c
int main(){

    // Настройка консоли на вывод кириллицы
    SetConsoleOutputCP(65001);

    // Входные данные
    const char *student_name_ru = "Александр Карасев";
    const char *student_name_en = "Alexandr Karasev";
    int student_number = 19;
    char group_number[] = "М3О-109БВ-26";
    const char *language_name = "C";
 
    int len_number = 0, i = 1, control_value;

    // Формирование строки student_id 
    while(student_number / i > 0){
        i *= 10;
        len_number++;
    }

    char *student_id = (char *)malloc(sizeof(group_number) + len_number + 2);
    snprintf(student_id, sizeof(group_number) + len_number + 2, "%s/%02d", group_number, student_number);
    
    // Вычисление контрольного значения
    control_value = 304 * student_number;

    // Вывод строк
    printf("Hello to 304 from %s, number %d, group %s!\n", student_name_en, student_number, group_number);
    printf("Привет, 304! Это %s, номер %d, группа %s!\n", student_name_ru, student_number, group_number);
    printf("Student ID: %s | Language: %s | Control: %d", student_id, language_name, control_value);

    free(student_id);
    return 0;
}
```
**Ожидаемый результат:**
```text
Hello to 304 from Alexandr Karasev, number 19, group М3О-109БВ-26!
Привет, 304! Это Александр Карасев, номер 19, группа М3О-109БВ-26!
Student ID: М3О-109БВ-26/19 | Language: C | Control: 5776
```

Проверка конфлитка слияния: 1  
Проверка конфлитка слияния: 2  
(Выбран вариант Accept Both Changes)  

# Конфликт слияния
До разрешения:  
![Изображение не выведено](scrinshots/status_before.png)  
После разрешения:  
![Изображение не выведено](scrinshots/status_after.png)  

# Финальные выводы:
`git status`:  
![Изображение не выведено](scrinshots/git_status.png)  
`git log --oneline --graph --all --decorate`:  
![Изображение не выведено](scrinshots/git_oneline.png)  
`git tag`:  
![Изображение не выведено](scrinshots/git_tag.png)  
`git remote -v`:  
![Изображение не выведено](scrinshots/git_remote.png)  


# Лабораторная работа № 2 
# Язык C изнутри: данные, управление, время выполнения и сборка проекта 

Системное окружение:
 - GNU Make 4.4.1
 - cmake version 4.4.5

## 1. Makefile 
Команда для запуска: `make all` 

Команда для очистки: `make clean`

## 2. Результаты types.c
**Результат:**
```text
char:                1 bytes
signed char:         1 bytes
unsigned char:       1 bytes
short:               2 bytes
unsigned short:      2 bytes
int:                 4 bytes
unsigned int:        4 bytes
long:                4 bytes
unsigned long:       4 bytes
long long:           8 bytes
unsigned long long:  8 bytes
float:               4 bytes
double:              8 bytes
long double:         16 bytes
void *:              8 bytes
uint8_t:             1 bytes
uint16_t:            2 bytes
uint32_t:            4 bytes
uint64_t:            8 bytes

sizeof(int) = 4
INT_MIN = -2147483648, INT_MAX = 2147483647
UINT32_MAX = 4294967295

Equality check:
a == b: 1
a == c: 1
a == d: 1

a: dec=304 oct=460 hex=130
All values are equal!

Powers of 2 (2^0 ... 2^20):

2^0  = 1
2^1  = 2
2^2  = 4
2^3  = 8
2^4  = 16
2^5  = 32
2^6  = 64
2^7  = 128
2^8  = 256
2^9  = 512
2^10 = 1024
2^11 = 2048
2^12 = 4096
2^13 = 8192
2^14 = 16384
2^15 = 32768
2^16 = 65536
2^17 = 131072
2^18 = 262144
2^19 = 524288
2^20 = 1048576

Largest powers:
2^32 = 4294967296
2^48 = 281474976710656
2^64 = 0
```
### Связь степеней и N бит
Степени двойки связаны с количеством состояний N бит, т. к. N бит могут представлять 2^N различных состояний. 
Это связано с тем, что каждый бит может принимать только два значения: 0 и 1. 
Каждый новый бит удваивает количество состояний.

Рассчёты:
|Единица|В байтах|В битах|
|:---|---:|---:|
|1 Б|1|8|
|1 КиБ|1 024|8 192|
|1 МиБ|1 048 576|8 388 608|
|1 ГиБ|1 073 741 824|8 589 934 592|

## 3. Массивы arrays.c и arrays_correct.c 

Предупреждения компилятора: 

![Изображение не выведено](scrinshots/arrays_warns.png) 

**Результат выполнения arrays.exe:** 
```text
=== CHAR ARRAY ===
sizeof(array) = 304 bytes
sizeof(element) = 1 bytes
elements count = 304

        ╟ │ 
л V √      я 9 
%        ў  
  2        
    √     
ў 9 %     ` Ў 9 
%          
    о V √    
          
о V √    ╨  ў 9 
%          
          
ю &  T √    Х Ё 
Z ▌  Є   p ў   ∙ 
    p ў   ∙   
    о V √    
╨  ў 9 %      
          
    ю &  T √  
   p o х ў    
░ ў   ∙     ░ ў 
  ∙     @  ! T 
√          
  Р &  T √    
          
          
    ░ ў   ∙   
  а ў   ∙     
и ў   ∙       
      2    
    

=== INT ARRAY ===
sizeof(array) = 100 bytes
sizeof(element) = 4 bytes
elements count = 25

integers[0] = 4980831
integers[1] = 6422625
integers[2] = 3145825
integers[3] = 6029362
integers[4] = 7471201
integers[5] = 6357106
integers[6] = 7536761
integers[7] = 6619182
integers[8] = 6619256
integers[9] = 0
integers[10] = 971967680
integers[11] = 293
integers[12] = 0
integers[13] = 0
integers[14] = 0
integers[15] = 0
integers[16] = 0
integers[17] = 0
integers[18] = 64
integers[19] = 0
integers[20] = 50
integers[21] = 0
integers[22] = 16
integers[23] = 0
integers[24] = 972423168

=== DOUBLE ARRAY ===
sizeof(array) = 200 bytes
sizeof(element) = 8 bytes
elements count = 25

reals[0] = 0.00
reals[1] = 0.00
reals[2] = 0.00
reals[3] = 0.00
reals[4] = 0.00
reals[5] = 0.00
reals[6] = 0.00
reals[7] = 0.00
reals[8] = 0.00
reals[9] = 0.00
reals[10] = 0.00
reals[11] = 0.00
reals[12] = 0.00
reals[13] = 0.00
reals[14] = 0.00
reals[15] = 0.00
reals[16] = 0.00
reals[17] = 0.00
reals[18] = 0.00
reals[19] = 0.00
reals[20] = 0.00
reals[21] = 0.00
reals[22] = 0.00
reals[23] = 0.00
reals[24] = 0.00
```

**Результат выполнения arrays_correct.exe:**
```text
=== CHAR ARRAY ===
sizeof(array) = 304 bytes
sizeof(element) = 1 bytes
elements count = 304

A B C D E F G H I J 
K L M N O P Q R S T 
U V W X Y Z A B C D 
E F G H I J K L M N 
O P Q R S T U V W X 
Y Z A B C D E F G H 
I J K L M N O P Q R 
S T U V W X Y Z A B 
C D E F G H I J K L 
M N O P Q R S T U V 
W X Y Z A B C D E F 
G H I J K L M N O P 
Q R S T U V W X Y Z 
A B C D E F G H I J 
K L M N O P Q R S T 
U V W X Y Z A B C D 
E F G H I J K L M N 
O P Q R S T U V W X 
Y Z A B C D E F G H 
I J K L M N O P Q R 
S T U V W X Y Z A B 
C D E F G H I J K L 
M N O P Q R S T U V 
W X Y Z A B C D E F 
G H I J K L M N O P 
Q R S T U V W X Y Z 
A B C D E F G H I J 
K L M N O P Q R S T 
U V W X Y Z A B C D 
E F G H I J K L M N 
O P Q R 

=== INT ARRAY ===
sizeof(array) = 100 bytes
sizeof(element) = 4 bytes
elements count = 25

integers[0] = 10
integers[1] = 20
integers[2] = 30
integers[3] = 40
integers[4] = 50
integers[5] = 60
integers[6] = 70
integers[7] = 80
integers[8] = 90
integers[9] = 100
integers[10] = 110
integers[11] = 120
integers[12] = 130
integers[13] = 140
integers[14] = 150
integers[15] = 160
integers[16] = 170
integers[17] = 180
integers[18] = 190
integers[19] = 200
integers[20] = 210
integers[21] = 220
integers[22] = 230
integers[23] = 240
integers[24] = 250

=== DOUBLE ARRAY ===
sizeof(array) = 200 bytes
sizeof(element) = 8 bytes
elements count = 25

reals[0] = 1.50
reals[1] = 3.00
reals[2] = 4.50
reals[3] = 6.00
reals[4] = 7.50
reals[5] = 9.00
reals[6] = 10.50
reals[7] = 12.00
reals[8] = 13.50
reals[9] = 15.00
reals[10] = 16.50
reals[11] = 18.00
reals[12] = 19.50
reals[13] = 21.00
reals[14] = 22.50
reals[15] = 24.00
reals[16] = 25.50
reals[17] = 27.00
reals[18] = 28.50
reals[19] = 30.00
reals[20] = 31.50
reals[21] = 33.00
reals[22] = 34.50
reals[23] = 36.00
reals[24] = 37.50
```

## 4. Массивы ascii_arrays.c
**Результат выполнения ascii_arrays_O2.exe:**
```text
Array a (char): MAI304
sizeof(a) = 6 bytes

Array b (short): MAI304
sizeof(b) = 12 bytes

Array c (int): MAI304
sizeof(c) = 24 bytes

Array d (unsigned long long): MAI304
sizeof(d) = 48 bytes
``` 
Таблица sizeof: 
| ТИП | РАЗМЕР |
|---|---:|
| `char` | 6 байт |
| `short` | 12 байт |
| `int` | 24 байта |
| `unsigned long long` | 48 байт |

## 5. Управляющие последовательности 

**Результат выполнения escape_sequences_O0.exe:**
```text
VPD_Laba02/escape_sequences.c: In function 'main':
VPD_Laba02/escape_sequences.c:12:16: warning: embedded '\0' in format [-Wformat-contains-nul]
   12 |     printf("one\0two\n");   // Выводится только one, т. к. строка "one\0two\n" функцией printf выводится по правилам вывода строк со считыванием
      |                ^~
Decimal: 235, Octal: 353, Hexadecimal: eb, Address: 000000A3DEBFF8E8
AAA     BBB
SECOND
onequote: "C" and slash: \
Enter an integer: 1
Enter an unsigned integer: g
Invalid unsigned integer input

```

**Входные данные:**
```text
1
g
t
```

### Пояснение для \0: 
Выводится только one, т. к. строка "one\0two\n" функцией printf выводится по правилам вывода строк со считыванием управляющих символов и вывод прекращается при первой встрече управляющей последовательности \0 

## 6. Понятие keyword/reserved word 

Ошибка компиляции: 

![Изображение не выведено](scrinshots/naming_error.png) 

Keyword (ключевое слово) — это слово, которое имеет специальное значение и используется для обозначения определённых конструкций языка.

Reserved word (зарезервированное слово) — это зарезервированное слово, которое не может использоваться в качестве имени переменной, функции или другого идентификатора. 

Компилятор вопринимает ключевый/зарезервированные слова как команды, а не названия переменных, поэтому появляется синтаксическая ошибка.

## 7. int main() и void main()
int main: 

![Изображение не выведено](scrinshots/int_main.png) 

void main: 

![Изображение не выведено](scrinshots/void_main.png) 


По стандарту C возвращаемым типом main должен быть int; при void main() программа не возвращает код завершения (return 0), из-за чего в регистре/стеке остаётся случайное значение, которое оболочка воспринимает как ненулевой код ошибки (неуспешное завершение).


## 8. Операторы, токены, приоритет и undefined behavior 
**Вывод tokens:**
```text
a+++b:
a: 6
b: 3
result: 8
a---b:
a: 4
b: 3
result: 2
```

В языке C такие выражения разбираются с учётом правила максимального поглощения (Maximal Munch): лексический анализатор старается распознать максимально длинный допустимый токен слева направо. Это определено стандартами языка C. Когда анализатор встречает три знака + подряд, он сначала распознаёт ++, а оставшийся + становится отдельным токеном. Аналогично для трёх знаков -: сначала --, затем -.

### Разбор a = b++ + ++b
Предупреждение компилятора: 

![Изображение не выведено](scrinshots/tokens_warning.png) 

В выражении дважды изменяется одна и та же переменная b:
- b++ — постфиксный инкремент. Используется старое значение b, после чего b увеличивается на 1.
- ++b — префиксный инкремент. Сначала b увеличивается на 1, затем используется новое значение.
Проблема заключается в том, что оператор + не устанавливает порядок вычисления своих операндов. 
То есть стандарт C не гарантирует, что сначала выполнится b++, а затем ++b, или наоборот. 
Оба изменения одного объекта b оказываются неупорядоченными относительно друг друга. 

Следствие: программа имеет неопределённое поведение. Нельзя считать правильным какой-либо конкретный результат, даже если определённый компилятор при запуске выдаёт одно и то же число. 

### Таблица безопасных выражений для `a = 5`, `b = 2`, `c = 3`:
| Выражение | Оператор | Результат | Объяснение |
|---|---|---:|---|
|`a + b`| Сложение | 7 | 5 + 2 |
|`a * b` | Умножение | 10 | 5 × 2 |
| `a << b` | Сдвиг влево | 20 | 5 × (2^2)|
| `a < b` | Меньше | 0 | 5 больше 2 |
| `a == b` | Равно | 0 | Значения не равны |
| `a & b` | Побитовое И | 0 | 0101 AND 0010 |
| `a ^ b` | Побитовое исключающее ИЛИ | 7 | 0101 XOR 0010 |
| `a && b` | Логическое И | 1 | Оба значения ненулевые |
| `a \|\| b` | Логическое ИЛИ | 1 | Хотя бы одно значение ненулевое |


| № | Выражение без скобок | Результат | Выражение со скобками | Результат |
|---|---|---:|---|---:|
| 1 | `a + b * c` | 11 | `(a + b) * c` | 21 |
| 2 | `a + b << 1` | 14 | `a + (b << 1)` | 9 |
| 3 | `a - b / c` | 5 | `(a - b) / c` | 1 |

## 9. Циклы, enum, switch и «прогрузка лабораторной»

Для 900_000_000 итераций и 1_000_000 элементов в массиве: 

checksum = 6206804100099903589 

**Итоговый вывод load_main:** 

![Изображение не выведено](scrinshots/progress_bar.png) 

### Сравнение уровней оптимизации компилятора для цикла `for`:

| Уровень оптимизации | `time/difftime` (сек) | `clock/CLOCK_PER_SEC` (сек) | `high-resolution time` (сек) | Вес файла (Байт) |
| :--- | :---: | :---: | :---: | :---: |
| **`-O0`** | 8 | 7.611000 | 7.611381 | 44 968 |
| **`-O1`** | 3 | 2.408000 | 2.407684 | 44 456 |
| **`-O2`** | 2 | 2.090000 | 2.089506 | 44 515 |
| **`-O3`** | 2 | 2.215000 | 2.215053 | 44 926 |

### Сравнение wall-clock времени и CPU-времени

Реальное астрономическое время (*wall-clock*, измеряемое через `time()` и высокоточный таймер) и процессорное время (*CPU time*, измеряемое через `clock()`) измеряют разные вещи и не обязаны совпадать по следующим причинам:

1. **Многозадачность и планировщик ОС.** В системе одновременно работают десятки других процессов. Операционная система регулярно приостанавливает нашу программу, отдавая ядро процессора другим задачам. В это время реальные часы продолжают идти, а счётчик CPU-времени нашего процесса стоит на месте (в результате `wall-clock > CPU time`).
2. **Операции ввода-вывода (I/O).** Отрисовка progress bar в терминале (`printf`, `putchar`, `fflush`) требует обращения к системным вызовам ОС и ожидания готовности буфера консоли. Пока программа ждёт завершения вывода, процессор простаивает или занят другими задачами, поэтому `clock()` это время ожидания не учитывает.
3. **Разная дискретность таймеров.** Функция `time()` имеет грубую точность в 1 секунду (округляет результат), тогда как `clock()` и `QueryPerformanceCounter` / `gettimeofday()` считают доли секунды.

## 10. Локальные, глобальные, static, extern и auto 
Попытка сборки с попыткой обратится к internal: 

![Изображение не выведено](scrinshots/internal_call_error.png) 

Переменная global_runs доступна из main.c благодаря объявлению extern в device.h. Обратиться напрямую к internal нельзя, поскольку static ограничивает её доступность файлом device.c. Для получения её значения предусмотрена функция device_internal_calls().

## 11. `auto` в стандартах c17 и c23 

**Вывод standart_tests.c при разных стандартах:** 

![Изображение не выведено](scrinshots/auto_test.png) 

## 12. `const` и `#define` 

compile_test:
```c
#include <stdio.h>

#define BAD_SQUARE(x) x * x
#define GOOD_SQUARE(x) ((x) * (x))

int main(void)
{
    printf("%d\n", BAD_SQUARE(2 + 3));
    printf("%d\n", GOOD_SQUARE(2 + 3));

    return 0;
}
```

**Вывод:**
```text
11
25
```

Первый макрос:

    BAD_SQUARE(2 + 3)

Препроцессор заменяет выражение:

    2 + 3 * 2 + 3

Сначала выполняется умножение, затем сложение:

    2 + 3 * 2 + 3 = 11

Второй макрос:

    GOOD_SQUARE(2 + 3)

После замены:

    ((2 + 3) * (2 + 3))

Сначала вычисляются выражения в скобках:

    (2 + 3) * (2 + 3) = 25

Для GOOD_SQUARE(i++): препроцессор заменит выражение на ((i++) * (i++)), из-за чего возникнет неопределённое поведение.
Скобки защищают от ошибок приоритета операторов, но не защищают от повторного вычисления аргумента. Поэтому #define GOOD_SQUARE(x) ((x) * (x)) не является функцией: он просто подставляет переданный текст в исходный код.

## 13. Stringify, token pasting и условная компиляция 

Два варианта запуска: 

![Изображение не выведено](scrinshots/compile_test_2.png) 

 - Условная компиляция: 

```c
#ifdef DEBUG
    printf("Debug mode\n");
#endif
```

Она проверяется препроцессором до компиляции. Если DEBUG не определён, эта часть исходного кода исключается из дальнейшей обработки.

 - Обычное условие: 

```c
if (debug == 1)
{
    printf("Debug mode\n");
}
```

Проверяется во время выполнения программы. Код внутри if компилируется независимо от значения debug (хотя оптимизатор может удалить недостижимый код).

## 14. Стандарты языка C и флаги GCC 

Стандарт по умолчанию:  
![Изображение не выведено](scrinshots/default_standart.png) 

Результаты экспериментов: 

|Критерий проверки|Стандарты|Результат|
|:---:|:---:|:---:|
|// comments и int i в заголовке for | C90 против C99 | ![Изображение не выведено](scrinshots/check_1.png) | 
|_Static_assert | C99 против C11 | ![Изображение не выведено](scrinshots/check_2.png) | 
|0b100110000 | C17 против C23 | ![Изображение не выведено](scrinshots/check_3.png) | 
|auto x = 304 | C17 против C23 | ![Изображение не выведено](scrinshots/check_4.png) |  

## 15. От исходника к исполняемому файлу 

 - Примеры раскрытия #include и макросов: 

```c
# 1 "C:/msys64/ucrt64/include/stdio.h" 1 3

for (size_t i = 0; i < 1000000u; ++i) {
    array[i] = (uint64_t)i + 1;
}
```

 - Функция main в assembler-коде:

![Изображение не выведено](scrinshots/asm_main.png) 

### Этапы компиляции: от исходного кода к исполняемому файлу

Превращение исходного кода на C в готовую программу проходит в четыре последовательных этапа:

1. **Препроцессинг (`.c -> .i`).** Препроцессор обрабатывает директивы, начинающиеся с `#`: раскрывает макросы (`#define`), подставляет содержимое заголовочных файлов (`#include`), вырезает комментарии и блоки, не прошедшие условную компиляцию (`#ifdef`). Флаг `-P` подавляет служебные метки строк (`#line`), делая `.i`-файл удобным для чтения.
2. **Компиляция (`.i -> .s`).** Компилятор проверяет синтаксис и семантику очищенного кода на C, применяет выбранный уровень оптимизации (`-O0` .. `-O3`) и переводит его в код на языке ассемблера под целевую архитектуру процессора (x86-64).
3. **Ассемблирование (`.s -> .o`).** Ассемблер переводит текстовые мнемоники ассемблера в машинные инструкции и формирует бинарный объектный файл (`.o` / `.obj`). В нём уже есть машинный код функций, но ссылки на функции из других модулей и стандартной библиотеки ещё не связаны.
4. **Компоновка / линковкa (`.o -> .exe`).** Компоновщик (linker) объединяет все объектные файлы проекта (`load_main.o`, `timer.o`, `device.o`) со стандартной библиотекой C, разрешает внешние ссылки (`extern` и вызовы функций вроде `printf`) и формирует итоговый исполняемый файл платформы (`.exe` в Windows).

## 16. Сборка C-проекта через make 

### Команды для сборки `make`:

`make -C VPD_Laba02/main debug` - Сборка для debug 

`make -C VPD_Laba02/main release` - Сборка для release

`make -C VPD_Laba02/main clean` - Очистка от объектных и исполняемых файлов 


### GNU Make переменные
1. **`$@`** — имя целевого файла (Target), который нужно создать в текущем правиле (то, что стоит слева от двоеточия :).
    Пример в правиле `load_main.o: load_main.c timer.h`:
В команде `$(CC) $(CFLAGS) -c $< -o $@` переменная `$@` автоматически раскрывается в load_main.o.
2. **`$<`** — имя первой зависимости (первого реквизита) из списка справа от двоеточия :.
    Пример в правиле `load_main.o: load_main.c timer.h`:
Справа указаны две зависимости (`load_main.c` и `timer.h`). Компилятору для создания объектного файла нужно передать только исходный .c-файл (заголовочный .h подключается сам через `#include`). Переменная `$<` берёт строго первый элемент списка — `load_main.c`. В итоге команда разворачивается в:
`gcc -Wall -Wextra -Wpedantic -O0 -c load_main.c -o load_main.o`
3. **`$^`** — список всех зависимостей правила (через пробел, без дубликатов).
    Пример в правиле компоновки `$(TARGET): $(OBJ)`:
Здесь целевой файл `$(TARGET)` (load_main.exe) зависит от всех объектных файлов из `$(OBJ)` (load_main.o timer.o). В команде `$(CC) $^ -o $@` переменная `$^` подставляет все зависимости сразу, а `$@` — имя итогового файла. Команда разворачивается в:
`gcc load_main.o timer.o -o main_load.exe`

## 17. Сборка через CMake

### Команды сборки: 
`cmake -S VPD_Laba02/main -B VPD_Laba02/main/build -G "MinGW Makefiles"`
`cmake --build VPD_Laba02/main/build`
`./VPD_Laba02/main/build/build.exe`

### Итоговый вывод

#### Отличие ручной сборки от GNU Make и CMake
* **Ручная сборка** требует каждый раз вручную вводить длинные команды компиляции и линковки для каждого файла. При изменении одного `.c`-файла приходится либо пересобирать всё заново, либо вручную отслеживать, какие `.o`-файлы устарели.
* **GNU Make** автоматизирует сборку на основе дерева зависимостей в `Makefile`. Он сам проверяет время модификации файлов и перекомпилирует только те модули, которые изменились, однако синтаксис команд внутри правил (удаление файлов, расширения `.exe`, запуск) остаётся привязанным к конкретной ОС и оболочке.
* **CMake** — это кроссплатформенный генератор систем сборки. Он не компилирует код сам, а по абстрактному описанию проекта в `CMakeLists.txt` генерирует сборочный файл `Makefile` под текущую ОС и выбранный компилятор, обеспечивая удобную out-of-source сборку в отдельной папке `build/`.

#### Что оказалось зависимым от стандарта C, компилятора и ОС
* **От стандарта языка C:** поддержка однострочных комментариев `//` и объявления счётчика внутри `for` (появились в C99), статических проверок `_Static_assert` (C11), двоичных литералов `0b...` и вывода типа через `auto` (C23), а также значение макроса `__STDC_VERSION__`.
* **От компилятора и его настроек:** точные размеры фундаментальных типов (например, `long` на 64-битной Windows равен 4 байтам, а на 64-битном Linux — 8 байтам; `long double` в MinGW GCC занимает 16 байт), набор предупреждений, стандарт по умолчанию без флага `-std`, а также поведение программ с неопределённым поведением (*Undefined Behavior* при чтении неинициализированных массивов или `b++ + ++b`) при смене уровня оптимизации (`-O0` vs `-O2`).
* **От операционной системы:** расширение исполняемых файлов (`.exe` в Windows против отсутствия расширения в Linux/macOS), команды терминала и очистки в `Makefile` (`del` / `rm`), кодировка консоли Windows (необходимость `SetConsoleOutputCP(65001)` для кириллицы) и системные API для высокоточного таймера (`QueryPerformanceCounter` в Windows против `gettimeofday` в macOS).

## 18. Структура проекта Лабораторной работы №2 

```text
VPD_Laba02/
├── main/
│   ├── build/
│   ├── CMakeLists.txt
│   ├── load_main_no_lines.i
│   ├── load_main_O0.exe
│   ├── load_main_O1.exe
│   ├── load_main_O2.exe
│   ├── load_main_O3.exe
│   ├── load_main.c             - Основной файл с нагрузкой
│   ├── load_main.i
│   ├── load_main.o
│   ├── load_main.s
│   ├── Makefile
│   ├── timer.c
│   └── timer.h
├── arrays_correct.c            - Эксперименты с инициализированными массивами из пункта 3
├── arrays.c                    - Эксперименты с неинициализированными массивами из пункта 3
├── ascii_arrays.c              - Эксперименты с хранением символов в разных типах данных из пункта 4
├── compile_test_2.c            - Эксперименты с препроцессорной обработкой макросов (STRINGIFY, CONCAT, DEBUG) из пункта 13 
├── compile_test.c              - Эксперименты с препроцессорной обработкой макросов (BAD/GOOD_SQUARE) из пункта 12
├── device_register.c           - Симуляция регистра
├── device.c                    - Функции работы с глобальными/локальными переменными из пункта 10
├── device.h                    - Заголовочный файл для пункта 10
├── escape_sequences.c          - Эксперименты с управляющими последовательностями из пункта 5
├── foreach.cpp                 - Цикл прохода по массиву в C++
├── main.c                      - Главная функция из пункта 10
├── standart_check.c            - Эксперименты со стандартами C(90/99/11/17/23) из 14
├── standart_tests.c            - Эксперименты со стандартами C(17/23) из пункта 11
├── tokens.c                    - Эксперименты с токенами из пункта 8
└── types.c                     - Эксперименты с типами из пункта 2
```

