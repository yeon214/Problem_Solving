#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	double r;
	scanf("%lf", &r);
	printf("%.3lf", (3.1415926535897) * r * r);

	return 0;
}