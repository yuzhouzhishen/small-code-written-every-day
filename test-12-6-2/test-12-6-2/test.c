#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void test()
{
	printf("******************************\n");
	printf("*******0.exit   1.add*********\n");
	printf("*******2.sub    3.mul*********\n");
	printf("*******    4.div    *********\n");
	printf("******************************\n");
	printf("******************************\n");
}

int add(int x, int y)
{
	return x + y;
}

int sub(int x, int y)
{
	return x - y;
}

int mul(int x, int y)
{
	return x * y;
}
int  div(int x, int y)
{
	return x / y;
}
int main()
{
	int input = 0;
	int x = 0;
	int y = 0;
	int(*p[5])(int x, int y) = { 0, add, sub, mul, div };
	do
	{
		test();
		printf("请输入您要计算的两个数字->\n");
		scanf("%d %d", &x, &y);
		printf("请输入您需要的计算方式->\n");
		scanf("%d", &input);
		if (input >= 0 && input < 5)
		{
			int ret = (*p[input])(x, y);
			printf("ret = %d\n", ret);
		}
		else if (input == 0)
		{
			printf("退出计算机\n");
		}
		else
			printf("输入错误\n");
		printf("\n");
		
	} while (input);
}