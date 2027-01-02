#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int testcase;
	scanf("%d", &testcase);
	for (int i = 0; i < testcase; i++)
	{
		int price;
		int day = 0;
		scanf("%d", &price);
		for (; price > 0; day++)
		{
			if (day % 7 <= 4) price -= 40000;
			else price -= 80000;
		}
		printf("%d\n", day);
	}

	return 0;
}