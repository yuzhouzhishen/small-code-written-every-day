#include<stdio.h>
void print(int arr[], int sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("% d", arr[i]);
	}
	printf("\n");
}

int cmp_int(const void* p,const void* q)
{
	return *(int*)p - *(int*)q;
}
void test()
{
	int arr[10] = { 10,9,8,7,6,5,4,3,2,1};
	int sz = sizeof(arr) / sizeof(arr[0]);
	print(arr,sz);
	qsort(arr, sz, sizeof(arr[0]), cmp_int);
	print(arr,sz);

}
int main()
{
	test();
	return 0;
}