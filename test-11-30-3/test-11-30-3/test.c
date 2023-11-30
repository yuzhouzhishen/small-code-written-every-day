//例如，调用DigitSum(1729)，则应该返回1 + 7 + 2 + 9，它的和是19
//输入：1729，输出：19
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int DigitSum(int i)
{
	if (i == 0)
		return 0;
	else
	{
		int n = i % 10;
		return n + DigitSum(i / 10);
	}
}

int main()
{
	int i = 0;
	while (scanf("%d", &i) != EOF)
	{
		int n = DigitSum(i);
		printf("%d", n);
	}
	return 0;
}