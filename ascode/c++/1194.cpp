#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int testcase;
	int a, b;
	scanf("%d", &testcase);
	for (int i = 0; i < testcase; i++)
	{
		scanf("%d %d", &a, &b);
		if ((65 <= a && 65 <= b) && (a <= 90 && b <= 90))
		{

			printf("%c%c\n", a + 32, b + 32);
		}
		else if ((97 <= a && 97 <= b) && (a <= 122 && b <= 122))
		{
			printf("%c%c\n", a - 32, b - 32);
		}
		else if (((65 <= a && a <= 90) && (97 <= b && b <= 122)) || ((97 <= a && a < 122) && (65 <= b && b < 90)))
		{
			printf("%c%c\n", a, b);
		}
		else
		{
			printf("No Alphabet!\n");
		}
	}

	return 0;
}
