# Koch Curve Visualizer

An interactive C++17 graphical application that generates and renders the **Koch curve fractal** using a recursive subdivision algorithm and SFML.

## Features

* **Recursive Fractal Generation:** Implements the classic geometric algorithm by dividing a line segment into four parts and substituting the middle segment with an equilateral triangle peak over adjustable recursion depths ($0$ to $10$).
* **Dynamic Viewport & Scaling:** Automatically calculates the bounding box and configures the SFML `View` based on the user's custom input coordinates and segment length, ensuring the fractal always fits perfectly on screen.
* **Interactive CLI Input:** Prompts the user for starting/ending segment coordinates and desired recursion depth with built-in validation.
* **Coordinate Grid Rendering:** Draws custom $X$ and $Y$ axes across the background for clear spatial orientation.

## Tech Stack

* **Language:** C++17
* **Graphics & Windowing:** SFML
* **Build System:** CMake
<img width="793" height="828" alt="image" src="https://github.com/user-attachments/assets/f4e9462d-6edc-4251-a692-d9d72f2a489b" />
