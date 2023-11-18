#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int a = 0;
	int b = 0;
	int c = 0;
	scanf("%d %d", &a, &b);
	while (b)
	{
		c = a % b;
		a = b;
		b = c;
	}
	printf("最大公约数是%d", a);
	return 0;
}