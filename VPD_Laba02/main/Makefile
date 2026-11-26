.PHONY: all debug release run-debug run-release clean_obj clean

export USERPROFILE := C:\Users\Alex
export APPDATA := C:\Users\Alex\AppData\Roaming
export LOCALAPPDATA := C:\Users\Alex\AppData\Local
export ProgramData := C:\ProgramData
export TMP := /tmp
export TEMP := /tmp

CC = gcc
BASE_CFLAGS = -Wall -Wextra -Wpedantic
SRC = load_main.c timer.c
OBJ = load_main.o timer.o

all: debug

# Цель debug
debug: CFLAGS = $(BASE_CFLAGS) -O0 -g
debug: clean_obj load_main_debug.exe

# Цель release
release: CFLAGS = $(BASE_CFLAGS) -O2
release: clean_obj load_main_release.exe

# Явные правила для каждого исполняемого файла
load_main_debug.exe: $(OBJ)
	$(CC) $^ -o $@
	rm -f $(OBJ)

load_main_release.exe: $(OBJ)
	$(CC) $^ -o $@
	rm -f $(OBJ)

%.o: %.c timer.h
	$(CC) $(CFLAGS) -c $< -o $@

run-debug: debug
	./load_main_debug.exe

run-release: release
	./load_main_release.exe

clean_obj:
	rm -f $(OBJ)

clean:
	rm -f $(OBJ) load_main_debug.exe load_main_release.exe load_main.exe

#make -C VPD_Laba02/main debug
#make -C VPD_Laba02/main release
#make -C VPD_Laba02/main clean