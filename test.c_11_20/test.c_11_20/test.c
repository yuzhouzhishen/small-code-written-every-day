#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
	{
	  int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	  int left = 0;
	  int right = sizeof(arr) / sizeof(arr[0]);
	  int k = 0;
	  scanf("%d", &k);
	  while (left <= right)
	  {
		  int n = (right + left) / 2;
		  if (arr[n] == k)
		  {
			  printf("找到了，下标是%d", n);
			  break;
		  }
		  else if (arr[n] > k)
			  right = n - 1;
		  else if (arr[n] < k)
			  left = n + 1;
	  }
	  if (left > right)
	  {
		  printf("找不到");
	  }
	  return 0;
	}