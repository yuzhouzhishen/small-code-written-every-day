#include"SList.h"

int main()
{
	SListNode* sl = NULL;
	SListPushBack(&sl, 1);
	SListPushBack(&sl, 2);
	SListPushBack(&sl, 3);
	SListPushBack(&sl, 4);
	SListPushBack(&sl, 5);

	SListNode* pos = SListFind(sl, 1);
	/*SListInsertAfter(&sl, pos, 10);*/
	//SLTErase(&sl, pos);
	SListEraseAfter(&sl, pos);

	SListPrint(sl);

	SLTDestroy(&sl);
	return 0;
}