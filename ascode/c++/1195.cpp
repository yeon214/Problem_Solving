#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int testcase;
	int a;
	scanf("%d", &testcase);
	for (int i = 0; i < testcase; i++)
	{
		int sum = 0;
		for (int j = 0; j < 6; j++)
		{
			scanf("%d", &a);
			sum += a;
		}
		if (sum >= 81 && sum <= 180) printf("GOOD\n");
		else printf("NOT GOOD\n");
	}


	return 0;
}