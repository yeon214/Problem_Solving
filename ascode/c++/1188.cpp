#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int a, b, c, d, e;
	double total;
	scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
	total = (a + b + c + d + e) / 5.000;
	printf("%.3lf", total);

	return 0;
}