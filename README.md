## Setup

I'm using MSYS2 on Windows 11, but that shouldn't really matter.
I'm using `g++` from `UCRT64`, the recommended version. Version 14.2.0

I'm also using C++ 14, because I'm referring to a somewhat old textbook from 2010.

You'll need `OpenGL` and `GLU`, the GL Utility library, which usually come with most systems. You'll also need `GLUT`, the GL Utility Toolkit. I installed it through the `UCRT64` package manager.
```
pacman -S mingw-w64-ucrt-x86_64-freeglut
```

To compile, you have two options:

### `g++`

Simply compile to an object file. The flags are optional.
```
g++ -O0 -g3 -Wall -c --message-length=0 -o filename.o filename.cpp 
```

- `-O0` specifies the optimization level
- `-g3` specifies the debugging leve information, level 3 with extra information 
- `-Wall` shows all warnings
- `c` indicates compile-only
- `-fmessage-length=0` specifies the formatted error message length, 0 for no line wrapping
- `-o` specifies the output file name


Then link.
```
g++ -o filename.exe filename.o -lglu32 -lopengl32 -lfreeglut
```

Alternatively, if typing that out every single time bores you:

### `cmake`

```
cmake -S . -B build -G "MinGW Makefiles"
```

and then, build all
```
cmake --build build
```

or build a specific executable
```
cmake --build build --target target_name
```

`target_name` is just the file name in my case.