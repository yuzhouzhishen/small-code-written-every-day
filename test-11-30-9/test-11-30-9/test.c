//求Sn = a + aa + aaa + aaaa + aaaaa的前5项之和，其中a是一个数字，
//例如：2 + 22 + 222 + 2222 + 22222
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int k = 5;
	int n = 0;
	scanf("%d", &n);
	int i = 10;
	int j = n;
	int sum = 0;
	while(k--)
	{
		printf("%d ", n);
		sum += n;
		n = n * i + j;
	}
	printf("\n%d", sum);
	return 0;
}
