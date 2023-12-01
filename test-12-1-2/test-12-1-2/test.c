//获取一个整数二进制序列中所有的偶数位和奇数位，分别打印出二进制序列
//00000000 00000000 00000000 00000000
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int i = 0;
	scanf("%d", &i);
	int j = 0;
	printf("奇数位->");
	for (j = 30; j >= 0; j -= 2)
	{
		int k = (i >> j) & 1;
		printf("%d ", k);
	}
	printf("\n");
	printf("偶数位->");
	for (j = 31; j >0; j -= 2)
	{
		int k = (i >> j) & 1;
		printf("%d ", k);
	}
	return 0;
}