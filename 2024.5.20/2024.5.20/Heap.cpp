#include"Heap.h"

void AdjustUp(HPDataType* a, int child)
{
	/*int parent = (child - 1) / 2;
	while (child > 0)
	{
		if (a[child] < a[parent])
		{
			swap(a[child], a[parent]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else
		{
			break;
		}
	}*/
}

void HeapInit(Heap* php)
{
	php->_a = nullptr;
	php->_size = 0;
	php->_capacity = 0;
}
// 堆的销毁
void HeapDestory(Heap* hp)
{
	delete hp->_a;
	hp->_a = nullptr;
	hp->_capacity = 0;
	hp->_size = 0;
}
// 堆的插入
void HeapPush(Heap* hp, HPDataType x)
{
	
// 堆的删除
void HeapPop(Heap* hp);
// 取堆顶的数据
HPDataType HeapTop(Heap* hp);
// 堆的数据个数
int HeapSize(Heap* hp);
// 堆的判空
int HeapEmpty(Heap* hp);