递归和非递归分别实现求第n个斐波那契数
输入：5  输出：5
输入：10， 输出：55
输入：2， 输出：1
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int Fibonacci(int i)
{
	if (i <= 2)
		return 1;
	else
		return Fibonacci(i - 1) + Fibonacci(i - 2);
}
int main()
{
	int i = 0;
	while(scanf("%d", &i)!=EOF)
	{
		int n = Fibonacci(i);
		printf("%d\n", n);
	}
	return 0;
}


int main()
{
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		int i = 0;
		int sum = 0;
		if (n <= 2)
		{
			printf("1\n");
			//break;
		}
		else
		{
			int a = 1;
			int b = 1;
			int c = 0;
			for (i = 2; i < n; i++)
			{
				c = a + b;
				a = b;
				b = c;
			}
			printf("%d\n", c);
			//break;
		}
	}
	return 0;
}