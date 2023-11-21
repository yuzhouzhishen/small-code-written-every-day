#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int Fact(int i)
{
	if (i == 0)
		return 1;
	else
	    return i * Fact(i - 1);
}
int main()
{
	int i = 0;
	scanf("%d", &i);
	int num = Fact(i);
	printf("%d", num);
	return 0;
}