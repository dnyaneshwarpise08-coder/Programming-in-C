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
	
	scanf("%d", &n);
	
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
