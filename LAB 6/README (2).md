# C Programming Lab: Structures

A collection of two C programs that demonstrate the use of **structures (`struct`)** in C. Both were completed as lab experiments at Symbiosis Institute of Technology, Nagpur (CSE-A).

## Programs

| S.No | Experiment | File |
|------|------------|------|
| 19 | Distance Addition Calculation | [`Distance.c`](./Distance.c) |
| 20 | CGPA Using Structure | [`structureCGPA.c`](./structureCGPA.c) |

---

## 1. Distance Addition Calculation (`Distance.c`)

### Aim
Add two distances given in feet and inches using a structure. If the total inches reach 12.0 or more, the excess is converted into feet (12 inches = 1 foot).

### Structure

```c
struct Distance {
    int feet;
    float inch;
} d1, d2, result;
```

### Input Format
For each of the two distances, the program prompts for:
- Feet (integer)
- Inches (floating-point number)

### Output Format
```
Sum of distances = X'-Y.Z"
```
- `X` = total feet
- `Y.Z` = remaining inches (one decimal place)

### Logic
1. Add the feet and the inches of both distances.
2. If `inch >= 12.0`, compute `extra_feet = (int)(inch / 12.0)`.
3. Add `extra_feet` to feet and subtract `extra_feet * 12.0` from inches.
4. Print the result.

### Sample Run
```
Enter 1st distance
feet: 34
inch: 2.4
Enter 2nd distance
feet: 23
inch: 8.6
Sum of distances = 57'-11.0"
```

---

## 2. CGPA Using Structure (`structureCGPA.c`)

### Aim
Store a student's details in a structure, calculate the CGPA on a 5.0 scale and display the transcript along with the class obtained.

```
CGPA = (Total Marks / 500) × 5
```

### Structure

```c
struct Student {
    char name[50];
    float marks1, marks2, marks3, marks4, marks5;
    float cgpa;
};
```

### Classification

| CGPA | Class |
|------|-------|
| ≥ 4.5 | First Class |
| ≥ 3.5 and < 4.5 | Second Class |
| ≥ 2.5 and < 3.5 | Third Class |
| < 2.5 | Fail |

### Input Format
- **Line 1:** Student name (may contain spaces)
- **Line 2:** Five floating-point marks separated by spaces (each out of 100)

### Output Format
```
Transcript
Name: <student name>
CGPA: <value rounded to 2 decimals>
Class: <class obtained>
```

### Functions
- `getCGPA(...)`: returns the CGPA from the five subject marks.
- `printClass(float cgpa)`: prints the class based on the CGPA.

### Sample Runs

| Input | CGPA | Class |
|-------|------|-------|
| David kim, `40 35 45 30 38` | 1.88 | Fail |
| catherine jones, `60 55 50 58 52` | 2.75 | Third Class |
| Alice Smith, `85 78 92 88 80` | 4.23 | Second Class |
| Farhan Malik, `98 95 99 97 96` | 4.85 | First Class |

---

## How to Compile and Run

Make sure you have GCC installed, then:

```bash
# Distance program
gcc Distance.c -o distance
./distance

# CGPA program
gcc structureCGPA.c -o cgpa
./cgpa
```

On Windows (MinGW), run the executables as `distance.exe` and `cgpa.exe`.

## Concepts Covered
- Defining and using structures in C
- Structure variables and member access (`.` operator)
- Passing structure members to functions
- Type casting and floating-point arithmetic
- Conditional statements (`if / else if / else`)
- Reading strings with spaces using `fgets()`
- Formatted output with `printf`

## Repository Structure

```
.
├── Distance.c
├── structureCGPA.c
└── README.md
```

## Author

**Name:** _Your Name_
**Institute:** Symbiosis Institute of Technology, Nagpur
**Branch/Section:** CSE-A

## License

This project is for educational purposes.
