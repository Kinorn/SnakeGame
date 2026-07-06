##Snake Game

`A simple console Snake game written in modern C++.`

This project I created to practice building a complete console game from scratch. My main goals were to implement a basic game loop, organize the code using object-oriented design, and gain experience with game state management and collision detection.

# Learning Goals

* Classes
* STL containers (std::deque, std::array)
* Operator overloading
* Game loop
* Random number generation
* Custom data types (`Point`,`Direction`)
* Separation of implementation into multiple translation units

# Features

* Object-oriented design
* Snake movement
* Food spawning
* Snake growth
* Wall collision detection
* Self collision detection
* Random food generation using <random>
* Separate classes for Game, Snake, Food and Point

# Build

```bash
clang++ -std=c++11 Food.cpp Game.cpp main.cpp Point.cpp Random.cpp Snake.cpp
```

Run:

```bash
./main
```

# Future Improvements

* Implement real-time input so the snake moves continuously without requiring the Enter key.
* Replace the current console input system with non-blocking keyboard input.
* Redesign the board representation using cells (or Points) instead of a 2D character array.
* Improve the food spawning algorithm to reduce re-rolls when the snake occupies most of the board.
* Refactor the game architecture by separating game logic, rendering, and collision handling into clearer components.