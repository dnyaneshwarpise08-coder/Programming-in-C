# C Programming Lab: String Functions

Lab programs in C covering the `strcat()`, `strcpy()` and `strcmp()` functions from `<string.h>`.

**Institute:** Symbiosis Institute of Technology, Nagpur
**Batch:** 2026-30, CSE-A

## Programs

| No. | Experiment | File |
|-----|------------|------|
| 1 | [Usage of strcat() Function](#1-usage-of-strcat-function) | `Concat.c` |
| 2 | [Usage of strcpy() Function](#2-usage-of-strcpy-function) | `Copy.c` |
| 3 | [Usage of strcmp() Function](#3-usage-of-strcmp-function) | `Compare.c` |

## How to Run

You need a C compiler such as GCC.

```bash
gcc Concat.c -o program
./program        # on Windows: program.exe
```

Replace the file name to run any other program.

---

## 1. Usage of strcat() Function

**Aim:** Read two strings and join them using `strcat()`.

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];  // First string
    char str2[100];  // Second string

    if (scanf("%s", str1) != 1) return 0;
    if (scanf("%s", str2) != 1) return 0;

    strcat(str1, str2);

    // Print the concatenated result
    printf("%s\n", str1);

    return 0;
}
```

**Sample Run**

Input:

```
race
car
```

Output:

```
racecar
```

---

## 2. Usage of strcpy() Function

**Aim:** Read a string and copy it to another string using `strcpy()`.

```c
#include <stdio.h>
#include <string.h>

int main() {
    char src[100];  // Source string
    char dest[100]; // Destination string

    if (scanf("%[^\n]", src) != 1) {
        return 0;
    }

    strcpy(dest, src);
    // Print the copied string
    printf("%s\n", dest);

    return 0;
}
```

**Sample Run**

Input:

```
Hello World
```

Output:

```
Hello World
```

---

## 3. Usage of strcmp() Function

**Aim:** Compare two strings lexicographically using `strcmp()`.

```c
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100];  // First string
    char str2[100];  // Second string

    if (scanf("%s", str1) != 1) return 0;
    if (scanf("%s", str2) != 1) return 0;

    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("equal\n");
    } else if (result < 0) {
        printf("str1 is less than str2\n");
    } else {
        printf("str1 is greater than str2\n");
    }

    return 0;
}
```

**Sample Run**

Input:

```
Hello
World
```

Output:

```
str1 is less than str2
```
