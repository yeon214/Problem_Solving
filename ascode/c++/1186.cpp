#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int testcase;
	scanf("%d", &testcase);
	for (int i = 0; i < testcase; i++)
	{
		int a, b, c;
		scanf("%d %d %d", &a, &b, &c);
		if (((a >= 65) && (a <= 90)) && ((b >= 65) && (b <= 90)) && ((c >= 65) && (c <= 90)))
		{
			printf("%c%c%c\n", (char)a, (char)b, (char)c);
		}
		else printf("No Uppercase!\n");
	}

	return 0;
}