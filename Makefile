.PHONY: all clean assembler bash c cpp csharp fsharp go java java_script prolog python rust type_script

export USERPROFILE := C:\Users\Alex
export APPDATA := C:\Users\Alex\AppData\Roaming
export LOCALAPPDATA := C:\Users\Alex\AppData\Local
export ProgramData := C:\ProgramData
export TMP := /tmp
export TEMP := /tmp

all: assembler bash c cpp csharp fsharp go java java_script prolog python rust type_script

assembler:
	@printf "\n======= ASSEMBLER =======\n"
	as assembler/main.s -o assembler/main.o
	gcc assembler/main.o -o assembler/main.exe
	./assembler/main.exe

bash:
	@printf "\n======= BASH =======\n"
	bash bash/main.sh
	@cmd //c ""

c:
	@printf "\n======= C =======\n"
	gcc c/main.c -o c/main.exe
	./c/main.exe

cpp:
	@printf "\n\n======= C++ =======\n"
	g++ cpp/main.cpp -o cpp/main.exe
	./cpp/main.exe

csharp:
	@printf "\n\n======= C# =======\n"
	dotnet run --no-restore --project csharp/main

fsharp:
	@printf "\n======= F# =======\n"
	dotnet fsi --exec fsharp/main.fsx

go:
	@printf "\n======= GO =======\n"
	go run go/main.go

java:
	@printf "\n\n======= JAVA =======\n"
	javac java_project/Main.java
	java java_project/Main

java_script:
	@printf "\n\n======= JAVA SCRIPT =======\n"
	node ./java_script/main.js

prolog:
	@printf "\n======= PROLOG =======\n"
	swipl -q -s prolog/main.pl -g main -t halt

python:
	@printf "\n======= PYTHON =======\n"
	python3 python/main.py

rust:
	@printf "\n======= RUST =======\n"
	rustc rust/main.rs -o rust/main
	./rust/main

type_script:
	@printf "\n======= TYPE SCRIPT =======\n"
	tsc type_script/main.ts --outDir type_script/compiled
	node ./type_script/compiled/main.js

clean:
	@printf "\n======= CLEAN =======\n"
	rm -f assembler/main.o assembler/main.exe
	rm -f c/main.exe
	rm -f cpp/main.exe
	rm -rf csharp/main/bin csharp/main/obj
	rm -f java_project/*.class
	rm -f rust/main rust/main.exe
	rm -rf type_script/compiled
	rm -f rust/main.pdb
	rm -f VPD_Laba02/*.exe