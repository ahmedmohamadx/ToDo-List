# C++ To-Do List Manager

A simple, command-line interface (CLI) To-Do List Manager built with C++. This project demonstrates foundational Object-Oriented Programming (OOP) concepts, data structures (`std::vector`), and file I/O operations. It's a great beginner-friendly project to showcase your skills on your CV!

## Features
- **Add Tasks**: Easily add new tasks to your list.
- **View Tasks**: See all tasks along with their completion status `[X]` or `[ ]`.
- **Mark as Completed**: Check off tasks you've finished.
- **Delete Tasks**: Remove tasks you no longer need.
- **Persistent Storage**: Saves your tasks to a local `tasks.txt` file so they are not lost when the program closes.

## How to Run

### Prerequisites
- A C++ Compiler (e.g., `g++` via MinGW on Windows, or GCC/Clang on Linux/macOS)

### Compilation
Open your terminal or command prompt, navigate to the project directory, and compile the code using the following command:

```bash
g++ main.cpp Task.cpp -o todo_app
```

### Execution
Run the compiled executable:

**On Windows:**
```cmd
todo_app.exe
```

**On Linux/macOS:**
```bash
./todo_app
```

## Project Structure
- `main.cpp`: The entry point of the application handling user interaction and logic.
- `Task.h` / `Task.cpp`: A `Task` class encapsulating task properties and behaviors.
- `tasks.txt`: The text file generated automatically to store the data.

## Show Your Support
If you like this project, consider giving it a ⭐ on GitHub!
