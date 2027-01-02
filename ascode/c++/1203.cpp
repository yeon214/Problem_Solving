#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int t;
	scanf("%d", &t);
	for (int i = 0; i < t; i++)
	{
		int h;
		scanf("%d", &h);
		for (int j = 1; j <= h; j++)
		{
			for (int k = h - j; k > 0; k--)
			{
				printf(" ");
			}
			for (int k = 0; k < 2 * j - 1; k++)
			{
				printf("%d", j);
			}
			printf("\n");
		}
	}
	return 0;
}