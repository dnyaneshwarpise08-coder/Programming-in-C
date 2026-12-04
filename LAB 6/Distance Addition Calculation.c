#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main() {
    // take first distance input
    printf("Enter 1st distance \n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    // take second distance input
    printf("Enter 2nd distance \n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);
	result.feet = d1.feet + d2.feet;
	result.inch = d1.inch + d2.inch;

	if (result.inch >= 12.0f) {
		int extra_feet = (int)(result.inch / 12.0f);
		result.feet += extra_feet;
		result.inch -= extra_feet * 12.0f;
	}
    printf("Sum of distances = %d'-%.1f\"", result.feet, result.inch);
    return 0;
}
