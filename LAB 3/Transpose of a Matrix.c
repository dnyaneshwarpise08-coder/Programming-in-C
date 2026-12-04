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
