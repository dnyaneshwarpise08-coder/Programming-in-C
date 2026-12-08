# C Programming Lab: Arrays and Matrices

Lab programs in C covering one-dimensional arrays and matrices.

**Institute:** Symbiosis Institute of Technology, Nagpur
**Batch:** 2026-30, CSE-A

## Programs

| No. | Experiment | File |
|-----|------------|------|
| 1 | [Mean, Variance and Deviation of an Array](#1-mean-variance-and-deviation-of-an-array) | `MeanDevVar.c` |
| 2 | [Sum of Positives and Negatives](#2-sum-of-positives-and-negatives) | `Array_Sum_of_PositivesNegatives.c` |
| 3 | [Transpose of a Matrix](#3-transpose-of-a-matrix) | `transpose.c` |
| 4 | [Lower Triangular Matrix](#4-lower-triangular-matrix) | `lowertriangularMatrix.c` |

## How to Run

You need a C compiler such as GCC.

```bash
gcc transpose.c -o program
./program        # on Windows: program.exe
```

Replace the file name to run any other program. `MeanDevVar.c` uses the math library, so compile it with `-lm`:

```bash
gcc MeanDevVar.c -o program -lm
```

---

## 1. Mean, Variance and Deviation of an Array

**Aim:** Store numbers in an array and find their mean, variance and standard deviation.

- Mean (μ) = sum of values / n
- Variance = Σ(xᵢ − μ)² / n
- Deviation = √variance

```c
#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    float arr[n];
    float sum = 0.0;

    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    float mean = sum / n;

    float sum_sq_diff = 0.0;
    for (int i = 0; i < n; i++) {
        sum_sq_diff += pow(arr[i] - mean, 2);
    }
    float variance = sum_sq_diff / n;

    float deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}
```

**Sample Run**

```
Enter the number of values: 5
Enter values : 12.3 34.3 45.6 21.6 66.6
Mean = 36.08
Variance = 360.09
Deviation = 18.98
```

---

## 2. Sum of Positives and Negatives

**Aim:** Find the sum of the positive elements and the sum of the negative elements of a one-dimensional array.

```c
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int pos_sum = 0;
    int neg_sum = 0;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        if (val > 0) {
            pos_sum += val;
        } else if (val < 0) {
            neg_sum += val;
        }
    }

    printf("%d\n", pos_sum);
    printf("%d\n", neg_sum);

    return 0;
}
```

**Sample Run**

Input:

```
5
1 -2 3 -4 5
```

Output:

```
9
-6
```

---

## 3. Transpose of a Matrix

**Aim:** Read a square matrix and print its transpose by interchanging rows and columns.

```c
#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int mat[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", mat[j][i]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf(" \n");
    }

    return 0;
}
```

**Sample Run**

Input:

```
3
1 2 3
4 5 6
7 8 9
```

Output:

```
1 4 7
2 5 8
3 6 9
```

---

## 4. Lower Triangular Matrix

**Aim:** Check whether a matrix is lower triangular, meaning it is square and every element above the main diagonal is zero.

```c
#include <stdio.h>

int main() {
    int r, c;
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &r, &c) != 2 || r <= 0 || c <= 0) {
        return 1;
    }

    int mat[r][c];
    printf("Enter elements of matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    if (r != c) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    int is_lower = 1;
    for (int i = 0; i < r; i++) {
        for (int j = i + 1; j < c; j++) {
            if (mat[i][j] != 0) {
                is_lower = 0;
                break;
            }
        }
        if (!is_lower) {
            break;
        }
    }

    if (is_lower) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
```

**Sample Run**

```
Enter no of rows, columns: 3 3
Enter elements of matrix:
2 0 0
1 2 0
4 1 2
Lower triangular matrix
```
