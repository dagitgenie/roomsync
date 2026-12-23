# RoomSync

RoomSync is a C++17 console simulation of a playback session across multiple speakers. It models playback state and position; it does not play audio or synchronize physical devices over a network.

## Design

`Track` represents a track used by a session. `Speaker` represents a speaker in a room. `PlaybackSession` coordinates a track, speakers and simulated playback.

The example in `main.cpp` creates two room speakers, adds them to a session and demonstrates playing, advancing the position, finding a speaker, pausing and stopping. Output is printed to the console.

## Build and run

Requirements: CMake 3.16 or newer and a C++17-capable compiler.

```sh
cmake -S . -B build
cmake --build build
./build/RoomSync
```

The executable location may vary with the CMake generator and platform. Run the example to inspect its console output. The repository does not currently define a test target.
