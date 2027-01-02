#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int t;
	scanf("%d", &t);
	for (int i = 0; i < t; i++)
	{
		int a, b;
		scanf("%d %d", &b, &a);
		int count = 1;
		for (int j = 0; j < a; j++)
		{
			if ((j == 0) || (j == a - 1))
			{
				for (int k = 0; k < b; k++)
				{
					if (count == 10)
					{
						count -= 10;
					}
					printf("%d", count);
					count++;
				}
			}
			else
			{
				for (int k = 0; k < b; k++)
				{
					if ((k == 0) || (k == b - 1))
					{
						if (count == 10)
						{
							count -= 10;
						}
						printf("%d", count);
						count++;
					}
					else
					{
						printf(" ");
					}
				}
			}
			printf("\n");
		}
	}


	return 0;
}