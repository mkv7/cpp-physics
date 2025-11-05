# Mini Physics World (C++ / SFML / CMake)

A tiny 2D falling-blocks demo showing simple OOP and a minimal physics update loop.

## Build
Requires SFML 2.5+ installed on your system.
```bash
mkdir -p build && cd build
cmake ..
cmake --build . -j
./mini_physics
```

## What this shows
- C++17 classes: `Block`, `PhysicsWorld`, `Vector2D`
- Gravity, floor collision, simple bounce
- CMake project structure with SFML rendering