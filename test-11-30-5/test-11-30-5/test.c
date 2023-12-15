//递归方式实现打印一个整数的每一位
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void print(int i)
{
	if (i > 9)
		print(i/10);
	printf("%d ", i % 10);
}

int main()
{
	int i = 0;
	while (scanf("%d", &i) != EOF)
	{
		print(i);
	}
	return 0;
}