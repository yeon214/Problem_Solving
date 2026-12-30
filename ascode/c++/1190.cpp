#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	double d, u, h;
	scanf("%lf %lf %lf", &d, &u, &h);
	printf("%d", (int)((d + u) * h / 2.0));

	return 0;
}