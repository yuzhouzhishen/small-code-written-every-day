//递归和非递归分别实现求n的阶乘（不考虑溢出的问题）
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int fac(int n)
{
	if (n == 1)
		return 1;
	else
		return n * fac(n - 1);
}
int main()
{
	int i = 0;
	while (scanf("%d", &i) != EOF)
	{
		int sum = fac(i);
		printf("%d\n", sum);
	}
}

int main()
{
	int i = 0;
	while (scanf("%d", &i) != EOF)
	{
		int j = 0;
		int sum = 1;
		for (j = 1; j <= i; j++)
		{
			sum *= j;
		}
		printf("%d\n", sum);
	}
	return 0;
}