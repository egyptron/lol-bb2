# lol-bb2

A tiny Windows console application written in C++. It prints a few facts about
the machine it's running on (computer name, CPU architecture, logical CPUs,
page size) using the Win32 API.

## Requirements

- Windows 10/11
- One of:
  - Visual Studio 2019/2022 with the **Desktop development with C++** workload
  - CMake 3.15+ plus MinGW-w64 (g++)

## Build & Run

### With CMake + Visual Studio (recommended)

```powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64
cmake --build build --config Release
.\build\Release\lol-bb2.exe
```

### With CMake + MinGW

```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build
.\build\lol-bb2.exe
```

### Directly with g++ (MinGW-w64)

```powershell
g++ -std=c++17 -Wall -Wextra src/main.cpp -o lol-bb2.exe
.\lol-bb2.exe
```

### Directly with MSVC (Developer Command Prompt)

```bat
cl /EHsc /W4 /std:c++17 src\main.cpp /Fe:lol-bb2.exe
lol-bb2.exe
```

## Project layout

```
.
├── CMakeLists.txt
├── README.md
├── .gitignore
└── src
    └── main.cpp
```

## License

No license set yet — add one if you plan to share this.
