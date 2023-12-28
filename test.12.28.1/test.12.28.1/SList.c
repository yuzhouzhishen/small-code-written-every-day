#include"SList.h"

void SLTPrint(SLNode* phead)
{
	SLNode* cur = phead;
	while (cur)
	{
		printf("%d->", cur->val);
		cur = cur->next;
	}
	printf("NULL\n");
}

SLNode* CreateNode(SLNDataType x)
{
	SLNode* newnode = (SLNode*)malloc(sizeof(SLNode));
	if (newnode == NULL)
	{
		perror("malloc fail");
		exit(-1);
	}

	newnode->val = x;
	newnode->next = NULL;
	return newnode;
}

void SLTPushBack(SLNode** pphead, SLNDataType x)
{
	assert(pphead);

	SLNode* newnode = CreateNode(x);

	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	else
	{
		SLNode* tail = *pphead;
		while (tail->next != NULL)
		{
			tail = tail->next;
		}

		tail->next = newnode;
	}
}

void SLTPushFront(SLNode** pphead, SLNDataType x)
{
	assert(pphead);

	SLNode* newnode = CreateNode(x);
	newnode->next = *pphead;
	*pphead = newnode;
}

void SLTPopBack(SLNode** pphead)
{
	assert(pphead);
	assert(*pphead);

	if ((*pphead)->next == NULL)
	{
		free(*pphead);
		*pphead = NULL;
	}
	else
	{
		SLNode* tail = *pphead;
		while (tail->next->next != NULL)
		{
			tail = tail->next;
		}

		free(tail->next);
		tail->next = NULL;
	}
}

void SLTPopFront(SLNode** pphead)
{
	assert(pphead);
	assert(*pphead);

	SLNode* tmp = *pphead;
	*pphead = (*pphead)->next;

	free(tmp);
}

SLNode* SLTFind(SLNode* phead, SLNDataType x)
{
	SLNode* cur = phead;
	while (cur)
	{
		if (cur->val == x)
		{
			return cur;
		}
		else
		{
			cur = cur->next;
		}
	}

	return NULL;
}

void SLTInsert(SLNode** pphead, SLNode* pos, SLNDataType x)
{
	assert(pphead);
	assert(*pphead);
	assert(pos);

	if (*pphead == pos)
	{
		SLTPushFront(pphead, x);
	}
	else
	{
		SLNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}

		SLNode* newnode = CreateNode(x);
		prev->next = newnode;
		newnode->next = pos;
	}
}

void SLTErase(SLNode** pphead, SLNode* pos)
{
	assert(pphead);
	assert(*pphead);
	assert(pos);

	if (*pphead == pos)
	{
		SLTPopFront(pphead);
	}
	else
	{
		SLNode* prev = *pphead;
		while (prev->next != pos)
		{
			prev = prev->next;
		}

		prev->next = pos->next;
		free(pos);
		pos = NULL;
	}
}

void SLTInsertAfter(SLNode* pos, SLNDataType x)
{
	assert(pos);
	SLNode* newnode = CreateNode(x);

	newnode->next = pos->next;
	pos->next = newnode;
}

void SLTEraseAfter(SLNode* pos)
{
	assert(pos);
	assert(pos->next);

	SLNode* tmp = pos->next;

	free(tmp);
	tmp = NULL;
}

void SLTDestroy(SLNode** pphead)
{
	assert(pphead);

	SLNode* cur = *pphead;
	while (cur)
	{
		SLNode* next = cur->next;
		free(cur);
		cur = next;
	}

	*pphead = NULL;
}



//#include"SList.h"
//
//void SLTPrint(SLNode* phead)
//{
//	SLNode* cur = phead;
//	while (cur != NULL)
//	{
//		printf("%d->", cur->val);
//		cur = cur->next;
//	}
//	printf("NULL\n");
//}
//
//SLNode* CreateNode(SLNDataType x)
//{
//	SLNode* newnode = (SLNode*)malloc(sizeof(SLNode));
//	if (newnode == NULL)
//	{
//		perror("malloc fail");
//		exit(-1);
//	}
//
//	newnode->val = x;
//	newnode->next = NULL;
//	return newnode;
//}
//
//void SLTPushBack(SLNode** pphead, SLNDataType x)
//{
//	assert(pphead);
//
//	SLNode* newnode = CreateNode(x);
//
//	if (*pphead == NULL)
//	{
//		*pphead = newnode;
//	}
//	else
//	{
//		// 找尾
//		SLNode* tail = *pphead;
//		while (tail->next != NULL)
//		{
//			tail = tail->next;
//		}
//
//		tail->next = newnode;
//	}
//}
//
//void SLTPushFront(SLNode** pphead, SLNDataType x)
//{
//	assert(pphead);
//
//	SLNode* newnode = CreateNode(x);
//	newnode->next = *pphead;
//	*pphead = newnode;
//}
//
//void SLTPopBack(SLNode** pphead)
//{
//	assert(pphead);
//	//assert(*pphead);
//
//	// 温柔的检查
//	//if (*pphead == NULL)
//	//	return;
//
//	// 空
//	assert(*pphead);
//
//	// 1、一个节点
//	// 2、一个以上节点
//	if ((*pphead)->next == NULL)
//	{
//		free(*pphead);
//		*pphead = NULL;
//	}
//	else
//	{
//		// 找尾
//		/*SLNode* prev = NULL;
//		SLNode* tail = *pphead;
//		while (tail->next != NULL)
//		{
//			prev = tail;
//			tail = tail->next;
//		}
//
//		free(tail);
//		tail = NULL;
//
//		prev->next = NULL;*/
//
//		SLNode* tail = *pphead;
//		while (tail->next->next != NULL)
//		{
//			tail = tail->next;
//		}
//
//		free(tail->next);
//		tail->next = NULL;
//	}
//}
//
//void SLTPopFront(SLNode** pphead)
//{
//	assert(pphead);
//
//	// 空
//	assert(*pphead);
//
//	//// 一个以上节点 + 一个
//	//SLNode* tmp = (*pphead)->next;
//	//free(*pphead);
//	//*pphead = tmp;
//
//	// 一个以上节点 + 一个
//	SLNode* tmp = *pphead;
//	*pphead = (*pphead)->next;
//
//	free(tmp);
//}
//
//SLNode* SLTFind(SLNode* phead, SLNDataType x)
//{
//	SLNode* cur = phead;
//	while (cur)
//	{
//		if (cur->val == x)
//		{
//			return cur;
//		}
//		else
//		{
//			cur = cur->next;
//		}
//	}
//
//	return NULL;
//}
//
//void SLTInsert(SLNode** pphead, SLNode* pos, SLNDataType x)
//{
//	// 严格限定pos一定是链表里面的一个有效节点
//	assert(pphead);
//	assert(pos);
//	assert(*pphead);
//
//	if (*pphead == pos)
//	{
//		// 头插
//		SLTPushFront(pphead, x);
//	}
//	else
//	{
//		SLNode* prev = *pphead;
//		while (prev->next != pos)
//		{
//			prev = prev->next;
//		}
//
//		SLNode* newnode = CreateNode(x);
//		prev->next = newnode;
//		newnode->next = pos;
//	}
//}
//
//void SLTErase(SLNode** pphead, SLNode* pos)
//{
//	assert(pphead);
//	assert(*pphead);
//	assert(pos);
//
//	// 10:20继续
//	if (*pphead == pos)
//	{
//		// 头删
//		SLTPopFront(pphead);
//	}
//	else
//	{
//		SLNode* prev = *pphead;
//		while (prev->next != pos)
//		{
//			prev = prev->next;
//		}
//
//		prev->next = pos->next;
//		free(pos);
//		pos = NULL;
//	}
//}
//
//void SLTInsertAfter(SLNode* pos, SLNDataType x)
//{
//	assert(pos);
//	SLNode* newnode = CreateNode(x);
//
//	newnode->next = pos->next;
//	pos->next = newnode;
//}
//
//void SLTEraseAfter(SLNode* pos)
//{
//	assert(pos);
//	assert(pos->next);
//
//	SLNode* tmp = pos->next;
//	pos->next = pos->next->next;
//
//	free(tmp);
//	tmp = NULL;
//}
//
//void SLTDestroy(SLNode** pphead)
//{
//	assert(pphead);
//
//	SLNode* cur = *pphead;
//	while (cur)
//	{
//		SLNode* next = cur->next;
//		free(cur);
//		cur = next;
//	}
//
//	*pphead = NULL;
//}