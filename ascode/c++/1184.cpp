#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int coin500, coin100, coin50;
	int total;
	scanf("%d", &total);
	coin500 = total / 500;
	coin100 = (total % 500) / 100;
	coin50 = ((total % 500) % 100) / 50;
	printf("500:%d 100:%d 50:%d", coin500, coin100, coin50);

	return 0;
}