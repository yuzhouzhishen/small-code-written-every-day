//编写一个函数实现n的k次方，使用递归实现。
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int Power(int n, int k)
{
	if (k == 0)
		return 1;
	else
		return n * Power(n, k - 1);
}
int main()
{
	int n = 0;
	int k = 0;
	while (scanf("%d %d", &n, &k) != EOF)
	{
		int i = Power(n, k);
		printf("%d\n", i);
	}
	return 0;
}