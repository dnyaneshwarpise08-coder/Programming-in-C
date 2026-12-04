#include <stdio.h>
#include <math.h>
int main(){
	double a, b, c;
	double d, R1, R2, RP, IP;
	printf("Enter coefficients a, b and c: ");
	scanf("%lf %lf %lf", &a, &b, &c);
	d = (b * b) - (4 * a * c);
	if (d > 0){
		R1 = (-b + sqrt(d)) / (2 * a);
		R2 = (-b - sqrt(d)) / (2 * a);
		printf("root1 = %.2f and root2 = %.2f\n", R1, R2);
	}
	else if (d == 0){
		R1 = -b / (2 * a);
		printf("root1 = root2 = %.2f\n", R1);
	}
	else {
		RP = -b / (2 * a);
		IP = sqrt(-d) / fabs(2 *a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", RP, IP,RP, IP);
		
	}
	return 0;
}




