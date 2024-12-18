#include "Sort.h"
#include "Stack.h"
int main()
{
	int a[] = {6, 1,2,7,9,3,4,5,10,8,0, 3, 5};
	int n = sizeof(a) / sizeof(a[0]);

	//InsertSort(a, n);
	//ShellSort(a, n);
	//SelectSort(a, n);
	//HeapSort(a, n);
	//BubbleSort(a, n);
	//QuickSort(a, 0, n - 1);
	QuickSortNonR(a, 0, n - 1);
	print(a, n);

	return 0;
}