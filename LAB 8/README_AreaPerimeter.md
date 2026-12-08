# Area and Circumference of a Circle using Pointers

A C program that calculates the area and circumference of a circle using a function that returns its results through **pointer arguments**.

**Experiment:** S.No 24, Area and Circumference of a Circle using Pointers
**Institute:** Symbiosis Institute of Technology, Nagpur (CSE-A)

## Aim

Write a function to compute the area and circumference of a circle, with the area and circumference passed as pointer arguments and the radius passed as an ordinary argument.

## Formulas

```
area          = π × r × r
circumference = 2 × π × r
```

Take **π = 3.14**.

## Input Format

A single line containing a float value: the radius of the circle.

## Output Format

- **Line 1:** Area of the circle, to 2 decimal places
- **Line 2:** Circumference (perimeter) of the circle, to 2 decimal places

## Source Code

File: [`areaPerimeter.c`](./areaPerimeter.c)

```c
#include <stdio.h>

void area_peri(float, float*, float*);

int main() {
    float radius, area, circumference;

    scanf("%f", &radius);
    area_peri(radius, &area, &circumference);

    printf("%.2f\n", area);
    printf("%.2f\n", circumference);

    return 0;
}

void area_peri(float radius, float *area, float *circumference) {
    *area = 3.14f * radius * radius;
    *circumference = 2.0f * 3.14f * radius;
}
```

## How It Works

1. `main()` reads the radius from the user.
2. It calls `area_peri()`, passing the radius **by value** and the addresses of `area` and `circumference` (`&area`, `&circumference`).
3. Inside the function, the pointers are **dereferenced** (`*area`, `*circumference`) to write the results directly into the variables declared in `main()`.
4. `main()` then prints both values.

### Why pointers?

A C function can return only one value. Passing pointers lets a function **send back multiple results** by modifying the caller's variables directly (pass by reference).

## Sample Runs

| Test Case | Input (radius) | Area | Circumference |
|-----------|----------------|------|---------------|
| 1 | `5` | 78.50 | 31.40 |
| 2 | `52` | 8490.56 | 326.56 |

**Test Case 1**
```
5
78.50
31.40
```

**Test Case 2**
```
52
8490.56
326.56
```

## How to Compile and Run

```bash
gcc areaPerimeter.c -o areaPerimeter
./areaPerimeter
```

On Windows (MinGW), run `areaPerimeter.exe`.

## Concepts Covered
- Function prototypes and definitions
- Pass by value vs pass by reference
- Pointer declaration, address-of (`&`) and dereference (`*`) operators
- Returning multiple values from a function
- Formatted output with `printf("%.2f")`

## Repository Structure

```
.
├── areaPerimeter.c
└── README.md
```

## Author

**Name:** _Your Name_
**Institute:** Symbiosis Institute of Technology, Nagpur
**Branch/Section:** CSE-A

## License

This project is for educational purposes.
