# 42 — C++ Modules (CPP00–CPP09)

A series of ten progressive modules introducing C++ from the ground up — covering object-oriented programming, memory management, templates, and the STL. Each module builds on the previous ones and is validated through a set of mandatory (and sometimes bonus) exercises.

---

## Table of Contents

- [CPP00 — Basics](#cpp00--basics)
- [CPP01 — Memory & References](#cpp01--memory--references)
- [CPP02 — Ad-hoc Polymorphism & Operator Overloading](#cpp02--ad-hoc-polymorphism--operator-overloading)
- [CPP03 — Inheritance](#cpp03--inheritance)
- [CPP04 — Subtype Polymorphism & Interfaces](#cpp04--subtype-polymorphism--interfaces)
- [CPP05 — Exceptions](#cpp05--exceptions)
- [CPP06 — C++ Casts](#cpp06--c-casts)
- [CPP07 — Templates](#cpp07--templates)
- [CPP08 — STL Containers & Algorithms](#cpp08--stl-containers--algorithms)
- [CPP09 — STL in Practice](#cpp09--stl-in-practice)
- [Compilation](#compilation)
- [Rules](#rules)

---

## CPP00 — Basics

**Concepts:** namespaces, classes, member functions, `stdio` streams, initialization lists, `static` and `const` members.

| Exercise | Description |
|----------|-------------|
| ex00 | `Megaphone` — string uppercasing via `std::cout` |
| ex01 | `PhoneBook` — a contact book with a fixed-size array, search, and formatted display |

---

## CPP01 — Memory & References

**Concepts:** heap vs stack allocation, `new`/`delete`, pointers vs references, `switch` statements, file streams.

| Exercise | Description |
|----------|-------------|
| ex00 | `BraiiiiiiinnnzzzZ` — a `Zombie` class, stack vs heap instantiation |
| ex01 | `Moar brainz!` — allocate an array of zombies on the heap |
| ex02 | `HI THIS IS BRAIN` — pointer and reference to the same string |
| ex03 | `Unnecessary violence` — `Weapon` class passed by pointer vs by reference |
| ex04 | `Sed is for losers` — open a file, replace occurrences of a string, write to a new file |
| ex05 | `Harl 2.0` — member function pointers to dispatch log levels |
| ex06 | `Harl filter` — `switch` on log level to filter output |

---

## CPP02 — Ad-hoc Polymorphism & Operator Overloading

**Concepts:** Orthodox Canonical Form (default constructor, copy constructor, copy assignment operator, destructor), operator overloading, fixed-point numbers.

| Exercise | Description |
|----------|-------------|
| ex00 | `My First Class in Orthodox Canonical Form` — a fixed-point number class |
| ex01 | Add constructors from `int` and `float`, and conversion back |
| ex02 | Overload all comparison, arithmetic, and increment/decrement operators |

---

## CPP03 — Inheritance

**Concepts:** class hierarchies, access specifiers, constructor/destructor chaining, multiple inheritance, diamond problem.

| Exercise | Description |
|----------|-------------|
| ex00 | `ClapTrap` — a base class with HP, energy, and attack |
| ex01 | `ScavTrap` — inherits `ClapTrap`, overrides `attack`, adds `guardGate()` |
| ex02 | `FragTrap` — inherits `ClapTrap`, adds `highFivesGuys()` |
| ex03 | `DiamondTrap` — inherits both `ScavTrap` and `FragTrap`, demonstrates the diamond problem |

---

## CPP04 — Subtype Polymorphism & Interfaces

**Concepts:** virtual functions, pure virtual functions, abstract classes, interfaces, deep copy vs shallow copy.

| Exercise | Description |
|----------|-------------|
| ex00 | `Polymorphism` — `Animal` base with `Dog` and `Cat`, virtual `makeSound()` |
| ex01 | `I don't want to set the world on fire` — deep copy of `Brain` objects inside animals |
| ex02 | Abstract `Animal` — prevent direct instantiation |
| ex03 | `Interface & recap` — `AMateria` system with `Ice`, `Cure`, `Character`, and `MateriaSource` |

---

## CPP05 — Exceptions

**Concepts:** `try`/`catch`/`throw`, custom exception classes, nested classes, exception hierarchies.

| Exercise | Description |
|----------|-------------|
| ex00 | `Mommy, when I grow up, I want to be a bureaucrat!` — `Bureaucrat` with grade validation and custom exceptions |
| ex01 | `Form up, maggots!` — a `Form` class that bureaucrats can sign |
| ex02 | `No, you need form 28B, not 28C...` — concrete forms: `ShrubberyCreationForm`, `RobotomyRequestForm`, `PresidentialPardonForm` |
| ex03 | `At least this beats coffee-making` — `Intern` creates forms by name |

---

## CPP06 — C++ Casts

**Concepts:** `static_cast`, `dynamic_cast`, `reinterpret_cast`, `const_cast`, type identification, serialization.

| Exercise | Description |
|----------|-------------|
| ex00 | `Conversion of scalar types` — convert a string literal to `char`, `int`, `float`, `double` |
| ex01 | `Serialization` — serialize and deserialize a pointer using `reinterpret_cast` |
| ex02 | `Identify real type` — use `dynamic_cast` to identify the actual derived type of a base pointer |

---

## CPP07 — Templates

**Concepts:** function templates, class templates, template specialization.

| Exercise | Description |
|----------|-------------|
| ex00 | `Start with a few functions` — `swap`, `min`, `max` as function templates |
| ex01 | `Iter` — apply a function to every element of an array via a template |
| ex02 | `Array` — a templated array class with bounds checking and Orthodox Canonical Form |

---

## CPP08 — STL Containers & Algorithms

**Concepts:** `std::vector`, `std::list`, `std::map`, iterators, `std::find`, `std::find_if`, `std::for_each`.

| Exercise | Description |
|----------|-------------|
| ex00 | `Easy find` — templated `easyfind` to locate a value in any sequential container |
| ex01 | `Span` — a class that stores N integers and computes the shortest and longest span |
| ex02 | `Mutated abomination` — `MutantStack` exposing iterators on top of `std::stack` |

---

## CPP09 — STL in Practice

**Concepts:** `std::map`, `std::stack`, `std::vector`, parsing, algorithm complexity.

| Exercise | Description |
|----------|-------------|
| ex00 | `Bitcoin Exchange` — parse a CSV price database and evaluate a wallet value at given dates |
| ex01 | `Reverse Polish Notation` — evaluate an RPN expression using `std::stack` |
| ex02 | `PmergeMe` — sort a sequence using the **Ford-Johnson (merge-insert)** algorithm on both `std::vector` and `std::deque`, and compare performance |

---

## Compilation

Each exercise has its own `Makefile` with the standard rules:

```bash
make        # compile
make clean  # remove object files
make fclean # remove objects + binary
make re     # full rebuild
```

Compiled with:

```
c++ -Wall -Wextra -Werror -std=c++98
```

---

## Rules

All modules follow these constraints:

- **Standard:** C++98 only — no C++11 or later features unless explicitly allowed.
- **No:** `printf`, `malloc`, `free` (use streams and `new`/`delete`).
- **No:** `using namespace std` at file scope; no `friend` (unless specified).
- Every class with dynamic memory must follow the **Orthodox Canonical Form**.
- Header files use **include guards** (`#ifndef / #define / #endif`).
- No implementation in `.h` files except for templates.
