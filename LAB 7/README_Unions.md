# Usage of Unions in C

A simple C program that demonstrates how **unions** work, using a union with two integer members that share the same memory location.

**Experiment:** S.No 21, Usage of Unions
**Institute:** Symbiosis Institute of Technology, Nagpur (CSE-A)

## Aim

Write a C program to demonstrate the usage of unions that manage two integer values, `x` and `y`.

## Tasks

1. Declare a union named `test` with two members, `x` and `y`, both of type `int`.
2. In `main()`:
   - Prompt the user to enter an integer value for `x`.
   - Display the values of `x` and `y` after setting `x`.
   - Prompt the user to enter an integer value for `y`.
   - Display the values of `x` and `y` after setting `y`.

## Source Code

File: [`demounions.c`](./demounions.c)

```c
#include <stdio.h>

union test {
    int x;
    int y;
};

int main()
{
    union test t;

    printf("x: ");
    scanf("%d", &t.x);
    printf("After making x = %d:\nx= %d y= %d\n", t.x, t.x, t.y);

    printf("y: ");
    scanf("%d", &t.y);
    printf("After making y = %d:\nx= %d y= %d", t.y, t.x, t.y);

    return 0;
}
```

## How It Works

In a **union**, all members share the **same memory location**. The size of the union equals the size of its largest member. Here, both `x` and `y` are `int`, so they occupy the same 4 bytes (on most systems).

- Writing to `x` also changes `y`, because they are stored at the same address.
- Writing to `y` also changes `x`, for the same reason.

This is why both values are always equal in the output.

### Struct vs Union

| Feature | Structure | Union |
|---------|-----------|-------|
| Memory | Each member has its own memory | All members share one memory block |
| Size | Sum of all members (plus padding) | Size of the largest member |
| Active members | All members hold values at once | Only the last written member is reliable |

## Sample Run

**Test Case 1**
```
x: 2
After making x = 2:
x= 2 y= 2
y: 10
After making y = 10:
x= 10 y= 10
```

**Test Case 2**
```
x: 0
After making x = 0:
x= 0 y= 0
y: 1
After making y = 1:
x= 1 y= 1
```

## How to Compile and Run

```bash
gcc demounions.c -o demounions
./demounions
```

On Windows (MinGW), run `demounions.exe`.

## Concepts Covered
- Declaring and using unions
- Shared memory between union members
- Accessing members with the `.` operator
- Basic input and output with `scanf` and `printf`

## Repository Structure

```
.
├── demounions.c
└── README.md
```

## Author

**Name:** _Your Name_
**Institute:** Symbiosis Institute of Technology, Nagpur
**Branch/Section:** CSE-A

## License

This project is for educational purposes.
