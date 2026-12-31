#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int t;
	scanf("%d", &t);
	for (int i = 0; i < t; i++)
	{
		int a, b, c;
		int sum;
		scanf("%d %d %d", &a, &b, &c);
		if (a == 0) printf("No quadratic\n");
		else if ((b * b - 4 * a * c) > 0) printf("Real\n");
		else if ((b * b - 4 * a * c) == 0)
		{
			printf("%.3lf\n", -b / (double)(2.0 * a));
		}
		else if ((b * b - 4 * a * c) < 0) printf("Imaginary\n");
	}
	return 0;
}