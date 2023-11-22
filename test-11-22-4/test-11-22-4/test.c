#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	if ((n & (n - 1)) == 0)
		printf("该数是2的次方\n");
	else
		printf("该数不是2的次方\n");
	return 0;
}