// Type Content here...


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
