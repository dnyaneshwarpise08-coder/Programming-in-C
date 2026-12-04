#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string

    if (scanf("%s", str1) != 1) return 0;
	if (scanf("%s", str2) != 1) return 0;
	
	strcat(str1, str2);
	printf("%s\n", str1);
	
	return 0;
}
