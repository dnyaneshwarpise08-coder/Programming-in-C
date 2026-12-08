# C Programming Lab: Operators

Lab programs in C covering arithmetic, logical, relational and ternary (conditional) operators.

**Institute:** Symbiosis Institute of Technology, Nagpur
**Batch:** 2026-30, CSE-A

## Programs

| No. | Experiment | File |
|-----|------------|------|
| 1 | [Arithmetic Operations](#1-arithmetic-operations) | `arithmeticOperations.c` |
| 2 | [Logical Operators](#2-logical-operators) | `logicalOperators.c` |
| 3 | [Relational Operators](#3-relational-operators) | `relationalOperators.c` |
| 4 | [Greatest of Three Numbers](#4-greatest-of-three-numbers) | `greatest.c` |

## How to Run

You need a C compiler such as GCC.

```bash
gcc arithmeticOperations.c -o program
./program        # on Windows: program.exe
```

Replace the file name to run any other program.

---

## 1. Arithmetic Operations

**Aim:** Perform `+`, `-`, `*`, `/` and `%` on two integers. The second number is assumed to be greater than 0.

```c
#include <stdio.h>

int main() {
    int num1, num2;

    scanf("%d", &num1);
    scanf("%d", &num2);

    printf("%d\n", num1 + num2);
    printf("%d\n", num1 - num2);
    printf("%d\n", num1 * num2);
    printf("%d\n", num1 / num2);
    printf("%d\n", num1 % num2);

    return 0;
}
```

**Sample Input**

```
9
8
```

**Sample Output**

```
17
1
72
1
1
```

---

## 2. Logical Operators

**Aim:** Use `&&`, `||` and `!` to check whether:

- both numbers are positive
- at least one number is equal to 5
- the first number is not greater than 10

```c
#include <stdio.h>

int main() {
    int n1, n2;

    printf("Enter numbers: ");
    scanf("%d %d", &n1, &n2);

    if (n1 > 0 && n2 > 0)
        printf("Both are positive\n");
    else
        printf("Both are not positive\n");

    if (n1 == 5 || n2 == 5)
        printf("%d or %d = 5\n", n1, n2);
    else
        printf("%d,%d != 5\n", n1, n2);

    if (!(n1 > 10))
        printf("%d <= 10\n", n1);
    else
        printf("%d > 10\n", n1);

    return 0;
}
```

**Sample Run**

```
Enter numbers: 15 6
Both are positive
15,6 != 5
15 > 10
```

---

## 3. Relational Operators

**Aim:** Compare two integers using `<`, `<=`, `>`, `>=`, `==` and `!=`.

```c
#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("%d < %d: %s\n", num1, num2, (num1 < num2) ? "True" : "False");
    printf("%d <= %d: %s\n", num1, num2, (num1 <= num2) ? "True" : "False");
    printf("%d > %d: %s\n", num1, num2, (num1 > num2) ? "True" : "False");
    printf("%d >= %d: %s\n", num1, num2, (num1 >= num2) ? "True" : "False");
    printf("%d == %d: %s\n", num1, num2, (num1 == num2) ? "True" : "False");
    printf("%d != %d: %s\n", num1, num2, (num1 != num2) ? "True" : "False");

    return 0;
}
```

**Sample Run**

```
Enter two numbers: 5 10
5 < 10: True
5 <= 10: True
5 > 10: False
5 >= 10: False
5 == 10: False
5 != 10: True
```

---

## 4. Greatest of Three Numbers

**Aim:** Find the greatest of three numbers using the ternary operator.

```c
#include <stdio.h>

int main() {
    int num1, num2, num3, greatest;

    printf("num1: ");
    scanf("%d", &num1);

    printf("num2: ");
    scanf("%d", &num2);

    printf("num3: ");
    scanf("%d", &num3);

    greatest = (num1 > num2) ? ((num1 > num3) ? num1 : num3)
                             : ((num2 > num3) ? num2 : num3);

    printf("Greatest number: %d\n", greatest);

    return 0;
}
```

**Sample Run**

```
num1: 8
num2: 9
num3: 90
Greatest number: 90
```
