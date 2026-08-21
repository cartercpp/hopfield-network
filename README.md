# Hopfield Network

A from-scratch Hopfield network (associative memory) implemented in modern C++23.

The network stores binary patterns using the Hebbian learning rule and can recover them from noisy inputs.

## Features

- Pure C++ implementation (no external libraries)
- Header-only + template-based (compile-time size)
- Hebbian training
- Iterative recall until convergence

## Build

```bash
mkdir build && cd build
cmake ..
cmake --build .
```

Requires a C++23 compiler.

## Run

```bash
./HopfieldNetwork
```

The demo stores the pattern `{1, -1, 1, -1, 1, -1, 1, -1}` and recovers it from a noisy version.
