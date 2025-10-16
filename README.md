# 📘 COMP IV: Project Portfolio

**Author:** Sujit Reddy Anireddy  
**Semester:** Fall 2021  
**Course:** Computer Science IV  
**Total Development Time:** ~55 hours across all projects

---

## 🚀 Project Overview

This repository contains a collection of 7 C++ programming projects completed during the COMP IV course. Each project demonstrates different programming concepts, from basic graphics programming to advanced algorithms and data structures.

---

## 📋 Projects

### PS0: Hello World with SFML
**Objective:** Set up a Linux build environment and test the SFML audio/graphics library by creating a simple interactive program.

**Highlights:**
- Imported and manipulated a sprite using keyboard inputs (W, A, S, D)
- Implemented basic event handling and rendering loop using SFML

**Key Concepts:**
- SFML window and event handling
- Basic object-oriented programming
- Sprite manipulation

**What I Learned:**  
Gained foundational experience with SFML, including how to display and interact with graphics.

---

### PS1: Linear Feedback Shift Register and Image Encoding
**Objective:** Create a Linear Feedback Shift Register (LFSR) to generate pseudo-random bits and use it to encrypt images.

**Highlights:**
- Built an LFSR class using bitwise operations
- Encrypted and displayed images using SFML

**Key Concepts:**
- Bitwise operations and XOR encoding
- Vector manipulation
- SFML image handling
- Boost unit testing

**What I Learned:**  
Improved understanding of binary operations and command-line input/output. Strengthened SFML skills.

---

### PS2: N-Body Simulation
**Objective:** Simulate celestial body movement in a 2D plane using Newtonian physics.

**Highlights:**
- Read initial conditions from a file and rendered planets using SFML
- Applied gravitational laws to simulate motion

**Key Concepts:**
- Newton's laws of motion and gravity
- Smart pointers and static members
- SFML audio and graphics integration

**What I Learned:**  
Applied physics in software simulation. Learned smart pointer usage and how to play audio with SFML.

---

### PS3: Recursive Graphics
**Objective:** Draw a Sierpinski triangle using recursion and SFML.

**Highlights:**
- Implemented recursive drawing of fractals
- Used linked lists to manage triangle dependencies

**Key Concepts:**
- Recursion
- Linked lists
- SFML graphics
- Mathematical geometry (Pythagoras theorem)

**What I Learned:**  
Deepened understanding of recursion and graphical rendering. Gained experience with cpplint and pointer management.

---

### PS4: Synthesising a Plucked String Sound
**Objective:** Simulate a plucked string sound using the Karplus-Strong algorithm.

**Highlights:**
- Implemented a circular buffer to model sound synthesis
- Supported 37 keys mapped to keyboard input

**Key Concepts:**
- Circular buffer (queue)
- Karplus-Strong algorithm
- Boost unit testing
- SFML audio playback

**What I Learned:**  
Explored sound synthesis and queue data structures. Learned how sound is represented and manipulated in software.

---

### PS5: DNA Sequence Alignment
**Objective:** Solve a computational biology problem using dynamic programming to align DNA sequences.

**Highlights:**
- Calculated edit distance and optimal alignment between two strings
- Used a 2D vector to store intermediate results

**Key Concepts:**
- Dynamic programming
- Edit distance algorithm
- Lambda expressions
- SFML timing utilities

**What I Learned:**  
Mastered dynamic programming for string alignment. Improved performance optimisation and lambda usage.

---

### PS6: Random Writer
**Objective:** Generate random text using a Markov model based on k-gram transitions.

**Highlights:**
- Built a probabilistic model using nested maps
- Generated text based on input patterns

**Key Concepts:**
- Markov chains
- Key-value data structures (maps)
- Probabilistic modelling

**What I Learned:**  
Enhanced understanding of complex data structures and probabilistic text generation.

---

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Graphics Library:** SFML (Simple and Fast Multimedia Library)
- **Testing Framework:** Boost Unit Testing Framework
- **Build System:** Make
- **Additional Libraries:** Boost (regex, date/time)

---

## 📁 Repository Structure

```
COMP-IV-Projects/
├── PS0_SFML-Intro/
├── PS1_Linear-Feedback-Shift-Register-and-Image-Encoding/
├── PS2_N-Body-Simulation/
├── PS3_Recursive-Graphics/
├── PS4_Synthesizing-a-Plucked-String-Sound/
├── PS5_DNA-Sequence-Alignment/
├── PS6_Random-Writer/
```

Each project directory contains:
- Source code files (.cpp, .h/.hpp)
- Makefile for compilation
- Project-specific README file
- Test files and sample data (where applicable)

---

## 🎯 Key Learning Outcomes

Throughout these projects, I developed proficiency in:

1. **Object-Oriented Programming:** Class design, encapsulation, and inheritance
2. **Data Structures:** Circular buffers, linked lists, 2D vectors, maps
3. **Algorithms:** Dynamic programming, recursive algorithms, probabilistic models
4. **Graphics Programming:** SFML for 2D graphics, sprites, and animations
5. **Audio Programming:** Sound synthesis and audio playback
6. **File I/O:** Reading configuration files, parsing logs, handling text data
7. **Mathematical Concepts:** Physics simulation, bitwise operations, Markov chains
8. **Software Engineering:** Unit testing, code style guidelines, build systems

---

## 🔧 Building and Running

Each project can be built using the provided Makefile:

```bash
cd [project-directory]
make
./[executable-name]
```

**Prerequisites:**
- C++ compiler (g++)
- SFML library
- Boost libraries (for testing and utilities)

---

## 📞 Contact

**Sujit Reddy Anireddy**  
*Fall 2021 COMP IV Portfolio*

---