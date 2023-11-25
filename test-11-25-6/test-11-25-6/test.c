#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int is_prime(int n)
{
	int j = 0;
	for (j = 2; j < n; j++)
	{
		if (n % j == 0)
			return 0;
	}
	if (j == n)
		return 1;
}
void pint(int i)
{
		if (is_prime(i))
			printf("%d ", i);
}
int main()
{
	int n = 0;
	int i = 0;
	scanf("%d", &n);
	if (is_prime(n))
		printf("是素数\n");
	else
		printf("不是素数\n");
	for (i = 100; i <= 200; i++)
	{
		pint(i);
	}
	return 0;
}