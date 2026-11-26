.PHONY: clean run


export USERPROFILE := C:\Users\Alex
export APPDATA := C:\Users\Alex\AppData\Roaming
export LOCALAPPDATA := C:\Users\Alex\AppData\Local
export ProgramData := C:\ProgramData
export TMP := /tmp
export TEMP := /tmp

CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -O0
TARGET = main_load.exe
OBJ = load_main.o timer.o

$(TARGET): $(OBJ)
	$(CC) $^ -o $@

load_main.o: load_main.c timer.h
	$(CC) $(CFLAGS) -c $< -o $@

timer.o: timer.c timer.h
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$<

clean:
	rm -f $(OBJ) $(TARGET)

#make -C VPD_Laba02/main run