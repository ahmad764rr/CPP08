# CPP Module 08 - Templated containers, iterators, algorithms

This module focuses on using STL containers and algorithms in C++98.

## Exercise 00: Easy find
- **Directory**: `ex00/`
- **Files**: `Makefile`, `main.cpp`, `easyfind.hpp`
- **Description**: Template function that finds the first occurrence of an integer in any STL container
- **Key concepts**: Function templates, STL algorithms (`std::find`), iterators, exceptions

### Features:
- Works with any STL container of integers (vector, list, deque, etc.)
- Returns iterator to found element
- Throws `NotFoundException` if element not found
- Supports both const and non-const containers

## Exercise 01: Span
- **Directory**: `ex01/`
- **Files**: `Makefile`, `main.cpp`, `Span.hpp`, `Span.cpp`
- **Description**: Class that stores a maximum of N integers and calculates spans
- **Key concepts**: STL containers (`std::vector`), algorithms (`std::sort`, `std::min_element`, `std::max_element`), iterator ranges

### Features:
- `addNumber()`: Add single number (throws if full)
- `shortestSpan()`: Find shortest distance between any two numbers
- `longestSpan()`: Find longest distance between any two numbers
- `addNumbers()`: Template function to add range of numbers using iterators
- Comprehensive exception handling
- Tested with 15,000+ numbers

## Exercise 02: Mutated abomination
- **Directory**: `ex02/`
- **Files**: `Makefile`, `main.cpp`, `MutantStack.hpp`
- **Description**: Template class that extends `std::stack` to add iterator support
- **Key concepts**: Template inheritance, iterator types, underlying container access

### Features:
- Inherits from `std::stack`
- Provides iterator support (forward, reverse, const)
- Access to underlying container through `this->c`
- Maintains all standard stack functionality
- Compatible with standard stack operations

## Compilation
Each exercise has its own Makefile. Use standard commands:
```bash
make        # Compile
make clean  # Remove object files
make fclean # Remove executable and objects
make re     # Recompile from scratch
```

## Compiler flags
- `-Wall -Wextra -Werror -std=c++98`

## Key Learning Points
1. **STL Integration**: Proper use of containers and algorithms
2. **Template Programming**: Function and class templates
3. **Iterator Concepts**: Forward, reverse, const iterators
4. **Exception Handling**: Custom exception classes
5. **Orthodox Canonical Form**: Proper C++ class design
6. **Performance**: Efficient algorithms for large datasets

All exercises follow C++98 standard and demonstrate proper STL usage as required by the module specifications.