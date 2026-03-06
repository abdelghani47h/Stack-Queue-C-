# Project 10 – Stack & Queue OOP
📦 Custom Stack & Queue built from scratch using Doubly Linked List in C++

## Overview
This project demonstrates how to implement **Stack** and **Queue** data structures from scratch in C++ using **object-oriented programming (OOP)** principles and **templates**.

The goal was to practice:

- Building data structures manually instead of relying on STL.
- Understanding the internal workings of Linked Lists.
- Applying OOP concepts like inheritance, composition, abstraction, and code reusability.
- Creating scalable and maintainable architecture for future extensions.

By doing this project, we reinforced both **algorithmic thinking** and **software design skills**.

---

## Project Structure
```
Stack-Queue-C++/
│
├── clsDblLinkedList.h # Doubly Linked List class used as underlying data structure
├── clsMyQueue.h # Custom Queue class built using Doubly Linked List
├── clsMyStack.h # Custom Stack class inheriting from MyQueue
├── Stack-Queue-C++.cpp # Main program demonstrating all operations
└── README.md # Project documentation
```
---


---

## How It Works

### Doubly Linked List
- Provides the backbone for both Stack and Queue.
- Supports insertion, deletion, search, reverse, update, and traversal.
- Implements `Node` objects with `prev` and `next` pointers for bi-directional navigation.

### MyQueue
- Implements **FIFO** behavior.
- Uses **composition**: internally contains a `clsDblLinkedList` object.
- Public methods:

  - `Push(T item)` → Add item to the back
  - `Pop()` → Remove item from the front
  - `Front()` → Retrieve first element
  - `Back()` → Retrieve last element
  - `Size()` → Number of elements
  - `IsEmpty()` → Check if queue is empty
  - `Print()` → Display all elements
  - **Extended functions:** `GetItem`, `Reverse`, `UpdateItem`, `InsertAfter`, `InsertAtFront`, `InsertAtBack`, `Clear`

### MyStack
- Implements **LIFO** behavior.
- Inherits from `clsMyQueue` to reuse all Queue functionality.
- Overrides only the `Push()` method to insert at the front instead of the back.
- Additional methods:

  - `Top()` → Retrieve first element
  - `Bottom()` → Retrieve last element

---

## Demonstrated Features in `main()`
1. Creating instances of **Stack** and **Queue**
2. Inserting elements at front/back
3. Removing elements (`Pop`)
4. Reversing the structure
5. Updating specific items
6. Inserting after a specific index
7. Accessing items with `GetItem`
8. Checking size and emptiness
9. Printing current structure
10. Clearing all elements

This ensures the main program fully demonstrates the capabilities of both data structures.

---

## Key Learning Outcomes

- **Building from scratch:** No STL used; everything is implemented manually.
- **OOP Principles:** Inheritance, composition, abstraction, code reusability.
- **Templates:** Generic programming for flexibility with different data types.
- **Linked List mastery:** Understanding doubly linked list mechanics for real-world data structures.
- **Algorithmic Thinking:** Applying operations efficiently without relying on built-in libraries.
- **Clean Architecture:** Separation of concerns (Stack inherits Queue; Queue uses Linked List internally).

---

## Why This Project Matters
- Demonstrates how scalable, reusable, and maintainable code can be built from scratch.
- Helps differentiate between just writing code and **designing software**.
- Shows how minimal code can achieve maximum functionality by leveraging OOP concepts.
- Reinforces problem-solving skills and prepares for complex projects.

---

## Technologies Used
- **C++**
- **Templates**
- **Doubly Linked List**
- **Object-Oriented Programming (OOP)**
- **Custom Stack & Queue Implementations**

---

## How to Run

1. Open the project in **Visual Studio**.
2. Build the solution.
3. Run `Stack-Queue-C++.cpp`.
4. Observe the console output demonstrating all Stack and Queue operations.

---

## Learning Roadmap
1. Understand the **Linked List** data structure in depth.
2. Practice **OOP design** through inheritance and composition.
3. Implement **generic templates** for reusable code.
4. Combine data structures to create higher-level abstractions (Stack & Queue).
5. Learn **clean architecture principles** for future projects.


---

## Key Takeaways
- Understanding architecture > memorizing syntax
- Reusable components save time and reduce code duplication
- Designing before coding multiplies efficiency
- Every coder can write code; every developer **designs and builds systems**

  ---

## Example Output
```

Stack Operations:
Push: 10, 20, 30
Top: 30
Bottom: 10
Pop: 30
After Pop - Top: 20

Queue Operations:
Push: 5, 15, 25
Front: 5
Back: 25
Pop: 5
After Pop - Front: 15
```
---
---

## Project Visualization

Below is a visual overview of the **Stack & Queue project**, showing class structure and example output:

<img width="1091" height="651" alt="Screenshot 2026-03-06 165629" src="https://github.com/user-attachments/assets/fc72ba1e-43d4-4be7-9f41-1fc6365d6962" />
