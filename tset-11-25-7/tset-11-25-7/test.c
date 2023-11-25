#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//实现函数init() 初始化数组为全0
void init(int* p, int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		*(p+i) = 0;
	}
}
//实现函数input（）对数组输入值
void input(int* p, int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		scanf("%d", p+i);
	}
}
//实现print()  打印数组的每个元素
void print(int* p, int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", *(p + i));
	}
}
//实现reverse()  函数完成数组元素的逆置
void reverse(int* p, int sz)
{
	int left = 0;
	int right = sz - 1;
	while (left < right)
	{
		int tmp = *(p + left);
		*(p + left) = *(p + right);
		*(p + right) = tmp;
		left++;
		right--;
	}
}
int main()
{
	int arr[10];
	
	init(arr,10);

	input(arr, 10);

	print(arr,10);

	reverse(arr,10);

	printf("\n");

	print(arr, 10);
	return 0;
}