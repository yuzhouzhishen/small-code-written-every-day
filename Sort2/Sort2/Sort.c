#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
void print(int* a, int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}

void swap(int* p, int* q)
{
	int tmp = *p;
	*p = *q;
	*q = tmp;
}

// 插入排序
void InsertSort(int* a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		int end = i; //end指的是有序的最后一个下标
		int tmp = a[end + 1];
		while (end >= 0)
		{
			if (tmp < a[end])
			{
				a[end + 1] = a[end];
				end--;
			}
			else
			{
				break;
			}
		}
		a[end + 1] = tmp;
	}
}

// 希尔排序
void ShellSort(int* a, int n)
{
	int gap = n;
	while (gap > 1)
	{
		gap = gap / 3 + 1;
		for (int i = 0; i < n - gap; i++)
		{
			int end = i;
			int tmp = a[end + gap];
			while (end >= 0)
			{
				if (tmp < a[end])
				{
					a[end + gap] = a[end];
					end-=gap;
				}
				else
				{
					break;
				}
			}
			a[end + gap] = tmp;
		}
	}
}


int main()
{
	int a[] = { 6, 1,2,7,9,3,4,5,10,8,0, 3, 5 };
	int n = sizeof(a) / sizeof(a[0]);

	//InsertSort(a, n);
	//ShellSort(a, n);
	print(a, n);
	return 0;
}