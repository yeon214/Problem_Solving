#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	long long n;
	scanf("%lld", &n);
	if (n % 2 == 0 && n % 7 == 0 || n % 2 == 0 && n % 3 == 0)
	{
		printf("Magic");
	}
	else
	{
		printf("No Magic");
	}

	return 0;
}