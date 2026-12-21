<div align="center">
  <img src="assets/logo.png" alt="Arc Logo" width="260" />

  <h1>Arc</h1>

  <p>
    <strong>Arc is a simple math library made with C++20.
  <p>
    <img src="https://img.shields.io/badge/C%2B%2B-20-00599C?style=flat-square" alt="C++20" />
    <img src="https://img.shields.io/badge/CMake-3.20%2B-064F8C?style=flat-square" alt="CMake 3.20+" />
    <img src="https://img.shields.io/badge/Dependencies-None-5586A4?style=flat-square" alt="Dependencies: None" />
    <img src="https://img.shields.io/badge/Platform-Windows%20%7C%20Linux%20%7C%20macOS-8c8c8c?style=flat-square" alt="Platform: Windows | Linux | macOS" />
  </p>

  <p>
    <img src="assets/handcoded.svg" alt="100% Handcoded" />
  </p>
</div>

---

## About

Arc is a personal C++20 math library written entirely from scratch with zero external dependencies, no internal or external not even cmath is used in this library, every little thing is implemented purely from scratch. The goal is to build better understanding for core mathematical concepts by implementing them directly in code.

## Progress

| Module | Focus Areas | Status |
| :--- | :--- | :--- |
| **Linear Algebra** | Vectors, matrices, transforms, dot and cross products, decompositions | In Progress |
| **Geometry** | Points, lines, planes, intersections, bounding volumes, distances | Planned |
| **Calculus** | Numerical derivatives, integrals, root finding, differential equations | Planned |
| **Motion** | Kinematics, easing, springs, velocity/acceleration integration | Planned |
| **Curves** | Bezier curves, Hermite/Catmull-Rom splines, arc-length parameterization | Planned |
| **Probability** | Random number generation, distributions, sampling, statistics | Planned |
| **Noise & Signal** | Value/Perlin/Simplex noise, fBM, filtering, Fourier transforms | Planned |

## Requirements

- A C++20-compatible compiler (GCC, Clang, or MSVC)
- CMake 3.20 or newer
- Ninja (optional, recommended)

## Building

```bash
cmake -S . -B build -G Ninja
cmake --build build
```

This generates `build/compile_commands.json` automatically for `clangd` and builds the `arc` static library.

## Using Arc in CMake

```cmake
add_subdirectory(arc)
target_link_libraries(your_target PRIVATE arc::arc)
```

```cpp
#include "arc/arc.hpp"
```

## Project Structure

```text
arc/
├── assets/
│   ├── logo.png
│   └── handcoded.svg
├── include/
│   └── arc/
│       ├── arc.hpp
│       ├── common.hpp
│       ├── constants.hpp
│       ├── logarithm.hpp
│       ├── trigonometry.hpp
│       ├── vec2.hpp
│       └── vec3.hpp
├── src/
│   └── arc.cpp
├── .clangd
├── CMakeLists.txt
└── README.md
```
