# SimpleCppShell

A simple command-line shell written in C++.

## About

SimpleCppShell is a personal learning project created to improve my C++ programming skills and explore how command-line shells work.

This project is still a work in progress, and its code may not be the most optimized or well-structured. However, you're welcome to explore it, learn from it, modify it, and use it in your own projects.

## Compatibility

- **Operating System:** Windows 11 (tested on version 26H2, build 26300). As a 32-bit (x86) application, it may also run on older Windows versions (such as Windows 10, 8.1, 7), but this has not been tested.
- **Language:** C++ (C++ 14)
- **Program architecture:** x86

## Project Structure

- `scr` — C++ files.
- `include` — h. files.
---
- `Executor.cpp` — program entry point.
- `Lexer.cpp` / `Lexer.h` — lexical analysis.
- `Parser.cpp` / `Parser.h` — command parsing.
- `Commands.cpp` / `Commands.h` — command implementations.
- `.sln` / `.vcxproj` — Visual Studio solution and project files.

## License

This project is licensed under the MIT License.
See the [LICENSE](LICENSE) file for details.

## Security Notice

This application is not digitally signed. As a result, Windows or antivirus software may display security warnings when downloading or running it.

This is expected for an unsigned application. Please use caution and review the source code before running it.
