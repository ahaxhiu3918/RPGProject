# RPG Project

A small C++ project on RPG Game modelisation.

## Project Structure

```
.
├── Player.h        # Player class declaration
├── Player.cpp      # Player class implementation
├── main.cpp        # Program entry point (input, allocation, cleanup)
├── Makefile        # Build and run
├── Mage.h          # Mage Derived class declaration and implementation
├── Priest.h        # Priest Derived class declaration and implementation
├── Warrior.h       # Warrior Derived class declaration and implementation
└── README.md
```

## Build and Run

Requires a C++17 compiler.

```bash
make
./main
```

## Possible Future Improvements

    - Since the code uses a vector for dynamic allocation instead of an array, one could code a dynamic way of creating chracters without the first question (number of players)
    - One could add a function of showing all the characters created 
    - One could modify the code, as to always input or delete characters contained in the characters.txt file
