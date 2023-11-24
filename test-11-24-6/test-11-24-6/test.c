#include<stdio.h>
int Add(int a, int b)
{
	return a + b;
}
int main()
{
	int (*p)(int, int) = Add;    //p是函数指针变量
	int ret = p(3, 5);          
	printf("%d\n", ret);

	ret = Add(4, 5);
	printf("%d\n", ret);

	return 0;
}