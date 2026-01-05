build:
	clang++ -Wall main.cpp node.cpp linked_list.cpp -I "C:\raylib\src" "C:\raylib\lib\raylib.lib" -lopengl32 -lgdi32 -lwinmm -luser32 -lshell32 -lmsvcrt -lucrt -Xlinker /NODEFAULTLIB:libcmt -o main.exe

clean:
	del main.exe