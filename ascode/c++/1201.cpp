#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int testcase, total;
	scanf("%d", &testcase);
	for (int i = 0; i < testcase; i++)
	{
		scanf("%d", &total);
		if (total % 57000 == 0)
		{
			printf("%d\n", total / 57000);
		}
		else
		{
			printf("%d\n", (total / 57000) + 1);
		}
	}


	return 0;
}