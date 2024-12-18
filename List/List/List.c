#include "List.h"

// 创建返回链表的头结点.
ListNode* ListCreate()
{
	ListNode* newListNode = (ListNode*)malloc(sizeof(ListNode));
	if (newListNode == NULL)
	{
		perror("malloc failed");
		exit(-1);
	}
	newListNode->_next = newListNode;
	newListNode->_prev = newListNode;
	return newListNode;
}

ListNode* getnewList(x)
{
	ListNode* tmp = (ListNode*)malloc(sizeof(ListNode));
	tmp->_data = x;
	tmp->_next = NULL;
	tmp->_prev = NULL;
	return tmp;
}

// 双向链表销毁
void ListDestory(ListNode* pHead)
{
	assert(pHead);
	ListNode* cur = pHead->_next;
	while (cur != pHead)
	{
		ListNode* tmp = cur->_next;
		free(cur);
		cur = tmp;
	}
	free(pHead);
	pHead = NULL;

	/*ListNode* cur = pHead->_next;
	while (cur != pHead)
	{
		ListNode* next = cur->_next;
		free(cur);
		cur = next;
	}

	free(pHead);*/
}

// 双向链表打印
void ListPrint(ListNode* pHead)
{
	ListNode* cur = pHead->_next;
	while (cur != pHead)
	{
		printf("%d <-> ", cur->_data);
		cur = cur->_next;
	}
	printf("\n");
}

// 双向链表尾插
void ListPushBack(ListNode* pHead, LTDataType x)
{
	/*ListNode* tmp = pHead->_prev;
	pHead->_prev = getnewList(x);
	tmp->_next = pHead->_prev;
	pHead->_prev->_prev = tmp;
	pHead->_prev->_next = pHead;*/

	ListInsert(pHead->_prev, x);
}


// 双向链表尾删
void ListPopBack(ListNode* pHead)
{
	/*assert(pHead);
	ListNode* tmp = pHead->_prev->_prev;
	pHead->_prev = tmp;
	tmp->_next = pHead;*/

	ListErase(pHead->_prev);
}


// 双向链表头插
void ListPushFront(ListNode* pHead, LTDataType x)
{
	/*ListNode* tmp = pHead->_next;
	pHead->_next = getnewList(x);
	pHead->_next->_next = tmp;
	pHead->_next->_prev = pHead;
	tmp->_prev = pHead->_next;*/
	ListInsert(pHead->_next, x);
}


// 双向链表头删
void ListPopFront(ListNode* pHead)
{
	/*ListNode* tmp = pHead->_next->_next;
	pHead->_next = tmp;
	tmp->_prev = pHead;*/

	ListErase(pHead->_next);
}


// 双向链表查找
ListNode* ListFind(ListNode* pHead, LTDataType x)
{
	ListNode* cur = pHead->_next;
	while (cur != pHead)
	{
		if (cur->_data == x) return cur;
		cur = cur->_next;
	}
	return NULL;
}


// 双向链表在pos的前面进行插入
void ListInsert(ListNode* pos, LTDataType x)
{
	assert(pos);

	ListNode* cur = pos->_prev;
	ListNode* tmp = getnewList(x);
	cur->_next = tmp;
	tmp->_prev = cur;
	tmp->_next = pos;
	pos->_prev = tmp;

}


// 双向链表删除pos位置的节点
void ListErase(ListNode* pos)
{
	ListNode* tmp1 = pos->_next;
	ListNode* tmp2 = pos->_prev;
	tmp2->_next = tmp1;
	tmp1->_prev = tmp2;
}