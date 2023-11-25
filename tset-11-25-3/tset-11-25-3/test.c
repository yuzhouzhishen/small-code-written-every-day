#include<stdio.h>
//将数组A中的内容和数组B中的内容进行交换。（数组一样大）
int main()
{
	int arr1[5] = { 1,2,3,4,5 };
	int arr2[5] = { 6,7,8,9,10 };
	int arr3[5] = { 0 };
	int i = 0;
	for (i = 0; i < 5; i++)
	{
		arr3[i] = arr2[i];
		arr2[i] = arr1[i];
		arr1[i] = arr3[i];
	}
	for (i = 0; i < 5; i++)
	{
		printf("%d ", arr1[i]);
	}
	printf("\n");
	for (i = 0; i < 5; i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
}