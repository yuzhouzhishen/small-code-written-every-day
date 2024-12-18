#include "SeqList.h"

int main()
{
	SeqList ps;
	SeqListInit(&ps);
	SeqListPushBack(&ps, 1);
	SeqListPushBack(&ps, 2);
	SeqListPushBack(&ps, 3);
	SeqListPushBack(&ps, 4);
	SeqListPushFront(&ps, 10);
	SeqListPushFront(&ps, 20);
	SeqListPushFront(&ps, 30);
	SeqListPushFront(&ps, 40);
	SeqListPopFront(&ps);
	SeqListPopFront(&ps);
	SeqListPopFront(&ps);
	/*SeqListPopBack(&ps);
	SeqListPopBack(&ps);
	SeqListPopBack(&ps);
	SeqListPopBack(&ps);*/
	//printf("%d   ", SeqListFind(&ps, 20));
	SeqListInsert(&ps, 2, 100);
	SeqListInsert(&ps, 1, 200);
	SeqListInsert(&ps, 7, 300);

	SeqListErase(&ps, 6);
	SeqListPrint(&ps);
	SeqListDestroy(&ps);
	return 0;
}