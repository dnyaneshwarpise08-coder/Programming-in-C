# C Programming Lab: Conditions, Switch-Case and Loops

Lab programs in C covering conditional statements, `switch-case` and loops.

**Institute:** Symbiosis Institute of Technology, Nagpur
**Batch:** 2026-30, CSE-A

## Programs

| No. | Experiment | File |
|-----|------------|------|
| 1 | [Weekday Number Using Switch-Case](#1-weekday-number-using-switch-case) | `Weekday.c` |
| 2 | [Number Between Two Values](#2-number-between-two-values) | `between.c` |
| 3 | [Roots of a Quadratic Equation](#3-roots-of-a-quadratic-equation) | `quad.c` |
| 4 | [Number of Days in a Month](#4-number-of-days-in-a-month) | `Divisibility.c` |
| 5 | [Sum of Digits of a Five-Digit Number](#5-sum-of-digits-of-a-five-digit-number) | `sum.c` |

## How to Run

You need a C compiler such as GCC.

```bash
gcc Weekday.c -o program
./program        # on Windows: program.exe
```

Replace the file name to run any other program. `quad.c` uses the math library, so compile it with `-lm`:

```bash
gcc quad.c -o program -lm
```

---

## 1. Weekday Number Using Switch-Case

**Aim:** Read a weekday number (0 = Sunday to 6 = Saturday) and display the day name.

```c
#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);

    switch (a) {
        case 0:
            printf("Sunday\n");
            break;
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Invalid weekday number\n");
            break;
    }

    return 0;
}
```

**Sample Run**

Input:

```
6
```

Output:

```
Saturday
```

---

## 2. Number Between Two Values

**Aim:** Check whether an integer lies between a lower bound `x` and an upper bound `y`, inclusive.

```c
#include <stdio.h>

int main() {
    int x, y, num;

    printf("lower bound(x): ");
    scanf("%d", &x);

    printf("upper bound(y): ");
    scanf("%d", &y);

    printf("number to check: ");
    scanf("%d", &num);

    if (num >= x && num <= y) {
        printf("%d is in between %d and %d\n", num, x, y);
    } else {
        printf("%d is not in between %d and %d\n", num, x, y);
    }

    return 0;
}
```

**Sample Run**

```
lower bound(x): 8
upper bound(y): 100
number to check: 16
16 is in between 8 and 100
```

---

## 3. Roots of a Quadratic Equation

**Aim:** Find the roots of a quadratic equation and their nature using the discriminant `D = b² - 4ac`.

| Discriminant | Nature of roots |
|--------------|-----------------|
| D > 0 | Real and different |
| D = 0 | Real and equal |
| D < 0 | Complex |

```c
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    double d, R1, R2, RP, IP;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    d = (b * b) - (4 * a * c);

    if (d > 0) {
        R1 = (-b + sqrt(d)) / (2 * a);
        R2 = (-b - sqrt(d)) / (2 * a);
        printf("root1 = %.2f and root2 = %.2f\n", R1, R2);
    }
    else if (d == 0) {
        R1 = -b / (2 * a);
        printf("root1 = root2 = %.2f\n", R1);
    }
    else {
        RP = -b / (2 * a);
        IP = sqrt(-d) / fabs(2 * a);
        printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", RP, IP, RP, IP);
    }

    return 0;
}
```

**Sample Run**

```
Enter coefficients a, b and c: 1 5 6
root1 = -2.00 and root2 = -3.00
```

---

## 4. Number of Days in a Month

**Aim:** Read a month number (1 to 12) and print the number of days using `switch`.

```c
#include <stdio.h>

int main() {
    int a;
    printf("Enter month number: ");
    scanf("%d", &a);

    switch (a) {
        case 1:
            printf("31 days\n");
            break;
        case 2:
            printf("28 or 29 days\n");
            break;
        case 3:
            printf("31 days\n");
            break;
        case 4:
            printf("30 days\n");
            break;
        case 5:
            printf("31 days\n");
            break;
        case 6:
            printf("30 days\n");
            break;
        case 7:
            printf("31 days\n");
            break;
        case 8:
            printf("31 days\n");
            break;
        case 9:
            printf("30 days\n");
            break;
        case 10:
            printf("31 days\n");
            break;
        case 11:
            printf("30 days\n");
            break;
        case 12:
            printf("31 days\n");
            break;
        default:
            printf("Invalid month number\n");
            break;
    }

    return 0;
}
```

**Sample Run**

```
Enter month number: 9
30 days
```

---

## 5. Sum of Digits of a Five-Digit Number

**Aim:** Print the sum of the digits of a five-digit number, or `Invalid input` otherwise.

```c
#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    if (n < 10000 || n > 99999) {
        printf("Invalid input\n");
        return 0;
    }

    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    printf("%d\n", sum);

    return 0;
}
```

**Sample Run**

Input:

```
12345
```

Output:

```
15
```
