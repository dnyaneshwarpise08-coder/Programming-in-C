#include <stdio.h>
int main() {
	int n;

	if (scanf("%d", &n) != 1){
		printf("Invalid input\n");
		return 0;
	}

	if(n < 10000 || n > 99999){
		printf("Invalid input\n");
		return 0;
	}

	int sum = 0;

	while (n > 0){
		sum += n % 10;
		n /= 10;
	}

	printf("%d\n", sum);

	return 0;
}
