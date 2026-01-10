build:
	clang++ -Wall main.cpp node.cpp linked_list.cpp -I "C:\raylib\src" "C:\raylib\lib\libraylib.a" -lopengl32 -lgdi32 -lwinmm -luser32 -lshell32 -o main

clean:
	del main.exe