# ObserverPattern

A simple C++ example demonstrating the Observer Pattern.

## Project structure

- `main.cpp` - application entry point
- `AudioService.cpp` / `AudioService.h` - subject that notifies registered listeners
- `AppA.cpp` / `AppA.h` - first observer implementation
- `AppB.cpp` / `AppB.h` - second observer implementation
- `IAudioListener.h` - observer interface
- `CMakeLists.txt` - build configuration

## Build

```bash
mkdir -p build
cd build
cmake ..
cmake --build .
```

## Run

```bash
./ObserverPattern
```

## Notes

- Uses C++11
- Demonstrates registering multiple listeners and notifying them of volume changes
