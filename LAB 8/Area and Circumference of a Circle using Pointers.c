#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
float radius, area, circumference;

	scanf("%f", &radius);
	area_peri(radius, &area, &circumference);

	printf("%.2f\n", area);
	printf("%.2f\n", circumference);

	return 0;
}

void area_peri(float radius, float *area, float *circumference) {
*area = 3.14f * radius * radius;
	*circumference = 2.0f * 3.14f * radius;
}
