# C Programming Lab: Functions and Recursion

Lab programs in C covering user-defined functions, math library functions and recursion.

**Institute:** Symbiosis Institute of Technology, Nagpur
**Batch:** 2026-30, CSE-A

## Programs

| No. | Experiment | File |
|-----|------------|------|
| 1 | [Prime and Armstrong Number Check](#1-prime-and-armstrong-number-check) | `PrimeArmstrong.c` |
| 2 | [Fibonacci Series Using Recursion](#2-fibonacci-series-using-recursion) | `fibonacciRec.c` |

## How to Run

You need a C compiler such as GCC.

`PrimeArmstrong.c` uses the math library, so compile it with `-lm`:

```bash
gcc PrimeArmstrong.c -o program -lm
./program        # on Windows: program.exe
```

For the Fibonacci program:

```bash
gcc fibonacciRec.c -o program
./program
```

---

## 1. Prime and Armstrong Number Check

**Aim:** Use the functions `is_prime()` and `is_armstrong()` to check whether a number is prime and whether it is an Armstrong number, with the built-in functions `sqrt()`, `log10()` and `pow()`.

```c
#include <stdio.h>
#include <math.h>

int is_prime(int n) {
    if (n <= 1) return 0;
    int limit = (int)sqrt(n);
    for (int i = 2; i <= limit; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int is_armstrong(int n) {
    if (n < 0) return 0;
    if (n == 0) return 1;
    int digits = (int)log10(n) + 1;

    int temp = n;
    int sum = 0;

    while (temp > 0) {
        int remainder = temp % 10;
        sum += (int)pow(remainder, digits);
        temp /= 10;
    }

    return (sum == n);
}

int main() {
    int n;

    // Input from the user
    scanf("%d", &n);

    // Check if the number is prime
    if (is_prime(n))
        printf("%d is prime\n", n);
    else
        printf("%d is not prime\n", n);

    // Check if the number is an Armstrong number
    if (is_armstrong(n))
        printf("%d is Armstrong\n", n);
    else
        printf("%d is not Armstrong\n", n);

    return 0;
}
```

**Sample Run**

Input:

```
153
```

Output:

```
153 is not prime
153 is Armstrong
```

---

## 2. Fibonacci Series Using Recursion

**Aim:** Print the first `n` terms of the Fibonacci series using recursion.

```c
#include <stdio.h>

// Recursive function to print Fibonacci numbers
void printFibonacci(int n, int t1, int t2) {
    if (n <= 0) {
        return;
    }
    printf("%d ", t1);
    printFibonacci(n - 1, t2, t1 + t2);
}

int main() {
    int n;

    // Input: Read the number of terms
    scanf("%d", &n);

    // Start the recursion with the first two Fibonacci numbers (0 and 1)
    printFibonacci(n, 0, 1);

    return 0;
}
```

**Sample Run**

Input:

```
5
```

Output:

```
0 1 1 2 3
```
