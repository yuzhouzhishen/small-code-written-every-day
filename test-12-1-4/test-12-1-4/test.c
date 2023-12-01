//输入一个整数数组，实现一个函数，
//来调整该数组中数字的顺序使得数组中所有的奇数位于数组的前半部分，
//所有偶数位于数组的后半部分。
#include<stdio.h>
int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10,33,55,43,44,66,88 };
	int arr2[100] = { 0 };
	int i = 0;
	int j = 0;
	int sz = sizeof(arr1) / sizeof(arr1[0]);
	for (i = 0; i < sz; i++)
	{
		if (arr1[i] % 2 != 0)
		{
			arr2[j] = arr1[i];
			j++;
		}
	}
	for (i = 0; i < sz; i++)
	{
		if (arr1[i] % 2 == 0)
		{
			arr2[j] = arr1[i];
			j++;
		}
	}
	for (i = 0; i < sz; i++)
		printf("%d ", arr2[i]);
	return 0;
}