//#include<stdio.h>
//
////交换两个元素
//void swap(char* bull1, char* bull2,size_t width)
//{
//	int i = 0;
//	for (i = 0; i < width; i++)
//	{
//		char tmp = *bull1;
//		*bull1 = *bull2;
//		*bull2 = tmp;
//		bull1++;
//		bull2++;
//	}
//}

//
////比较两个元素的大小
//int cmp(const void* p1, const void* p2)
//{
//	return *(int*)p1 - *(int*)p2;
//}
//
////冒泡排序改版
//int bubble_sort1(void* base, size_t sz, size_t width, int (*cmp)(const void* p1, const void* p2))
//{
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width )> 0)
//				swap((char*)base + j * width, (char*)base + (j + 1) * width,width);
//		}
//	}
//}
//
////打印数组内容
//void print(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//
//
//void test1()
//{
//	int arr[] = { 9,7,8,6,5,3,4,2,1,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort1(arr, sz, sizeof(arr[0]),cmp);
//	print(arr, sz);
//}
//
//
//int main()
//{
//	test1();
//	return 0；
//}


//#include<stdio.h>
////交换两个元素
//void swap(char* p1, char* p2,size_t width)
//{
//	int i = 0;
//	for (i = 0; i < width; i++)
//	{
//		char tmp = *p1;
//		*p1 = *p2;
//		*p2 = tmp;
//		p1++;
//		p2++;
//	}
//}
//
//
////比较两个元素的大小
//int cmp(const void* p1, const void* p2)
//{
//	return *(int*)p1 - *(int*)p2;
//}
//
//
////冒泡排序改版
//bulle_arr(void* arr, size_t sz, size_t width, int(*cmp)(const void* p1, const void* p2))
//{
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			if (cmp((char*)arr + j * width, (char*)arr + (j + 1) * width) > 0)
//				swap((char*)arr + j * width, (char*)arr + (j + 1) * width, width);
//		}
//	}
//}
//
////打印数组内容
//void print(int arr[],int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
//void test1()
//{
//	int arr[] = { 2,1,3,6,4,5,7,8,9,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bulle_arr(arr, sz, sizeof(arr[0]), cmp);
//	print(arr,sz);
//}
//
//int main()
//{
//	test1();
//	return 0;
//}


#include<stdio.h>
void swap(char* p1, char* p2, size_t width)
{
	int i = 0;
	for (i = 0; i < width; i++)
	{
		char tmp = *p1;
		*p1 = *p2;
		*p2 = tmp;
		p1++;
		p2++;
	}
}

int cmp(const void* p1, const void* p2)
{
	return *(int*)p1 - *(int*)p2;
}
void bull_sort(void* arr, size_t sz, size_t width, int(*cmp)(const void* p1, const void* p2))
{
	int i = 0;
	for (i = 0; i < sz - 1; i++)
	{
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			if (cmp((char*)arr + j * width, (char*)arr + (j + 1) * width) > 0)
				swap((char*)arr + j * width, (char*)arr + (j + 1) * width, width);
		}
	}
}

void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
}
void test1()
{
	int arr[] = { 3,2,4,6,1,9,7,5,8,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bull_sort(arr, sz, sizeof(arr[0]), cmp);
	print(arr, sz);
}
int main()
{
	test1();
	return 0;
}






