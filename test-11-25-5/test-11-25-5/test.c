#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int leap_year(int a)
{
	if (((a % 4 == 0) && (a % 100 != 0)) || (a % 400 == 0))
		return 1;
	else
		return 0;
}
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (leap_year(a))
		printf("是闰年\n");
	else
		printf("不是闰年\n");
	return 0;
}