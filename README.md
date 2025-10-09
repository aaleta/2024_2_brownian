# 2024 Computational Physics – 2 Brownian Motion

This repository contains exercises and exams from the 2024 *Computational Physics* course of the Physics Degree at the University of Zaragoza. The problem statements are written in Spanish, but the code and comments are in English. For more details and examples, [click here](https://aaleta.github.io/teaching/computational-physics/).

---

## Contents
- 📄 **Problem statement** (in Spanish) 
- 💻 **Starter code** with automated tests  
- 🧪 **Short exams** that build upon the original problem (in Spanish)
- 📊 **Plot scripts** (Gnuplot) to visualize simulation results  

---

## How to Use
1. **Clone this repository**.

2. **Check the problem statement** (`docs/enunciado.pdf`) to understand the task.
The exercises are based on a simple simulation of the **brownian motion**.

3. **Open the starter code** and complete the missing functions.
The code is split across several files (movement.c, input_output.c, etc.), and tests are included to verify correctness.

4. **Run the tests** (instructions in the code template).
Make sure all tests pass before moving on.

5. **Optional**: try to do the short exams (`docs/examenA.pdf`,...), which require extending your code to new features.

6. **Visualize results**:
Use the Gnuplot scripts in the `plots/` folder to generate figures of the simulation.

## Compilation Notes

- ✅ **Windows**: ready to compile out of the box with Visual Studio Code using the provided .vscode configuration (you may need to update the compiler path).

- 🐧 **Linux / macOS**: you may need to make small changes in the .vscode configuration files besides updating the compiler path (e.g. change the executable name).

## Requirements

- A C compiler (e.g. gcc)

- Visual Studio Code (recommended)

- Gnuplot

## License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.
