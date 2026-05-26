To compile program write the following in the terminal: clang src/trial.c -o balls.exe -I../raylib/include -L../raylib/lib -lraylib -lopengl32 -lgdi32 -lwinmm -luser32 -lshell32 -lole32 -luuid -lcomdlg32 -lmsvcrt

And to run: .\balls.exe

A graphical simulation of 100 balls built with raylib. Each ball is assigned a random position, velocity, size, color and a random other ball to follow. Every frame, each ball adjusts its direction towards its assigned leader. When a ball reaches the edge of the screen, it wraps around to the other side. Over time, most balls converge into the same position.

Final version