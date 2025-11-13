# Detective Quest - README

## Overview
Detective Quest is an interactive game designed to teach logic and programming concepts through exploration. Players navigate through a mysterious mansion represented as a binary tree, making choices to uncover the secrets hidden within its rooms.

## Project Structure
The project consists of the following files:

- **src/main.c**: Entry point of the program, initializes the mansion's binary tree and starts the exploration.
- **src/exploracao.c**: Implements the exploration functionality, allowing players to navigate through the mansion.
- **src/exploracao.h**: Header file for exploration functions and constants.
- **src/sala.c**: Contains the implementation for creating rooms dynamically.
- **src/sala.h**: Defines the `Sala` struct representing each room in the mansion.
- **src/arvore_binaria.c**: Functions related to managing the binary tree structure of the mansion.
- **src/arvore_binaria.h**: Header file for binary tree functions and types.
- **Makefile**: Build instructions for compiling the project.
- **.gitignore**: Specifies files and directories to be ignored by Git.
- **README.md**: Documentation for the project.

## Building the Project
To build the project, navigate to the project directory and run the following command:

```
make
```

This will compile the source files and create the executable.

## Running the Game
After building the project, you can run the game with the following command:

```
./detective-quest
```

Follow the on-screen instructions to explore the mansion and uncover its mysteries.

## Contributing
Contributions are welcome! If you have suggestions or improvements, feel free to submit a pull request.

## License
This project is licensed under the MIT License. See the LICENSE file for more details.