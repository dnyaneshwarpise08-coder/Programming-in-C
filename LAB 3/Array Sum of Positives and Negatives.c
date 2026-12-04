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
