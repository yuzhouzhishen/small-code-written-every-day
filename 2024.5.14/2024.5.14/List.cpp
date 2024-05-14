#include"List.h"

//初始化
ListNode* Init()
{
	ListNode* pHead = ListCreate(-1);
	pHead->_next = pHead;
	pHead->_prev = pHead;

	return pHead;
}

// 创建返回链表的头结点.
ListNode* ListCreate(LTDataType x)
{
	ListNode* tmp = new ListNode;
	tmp->_data = x;
	tmp->_next = nullptr;
	tmp->_prev = NULL;

	return tmp;

}
// 双向链表销毁
void ListDestory(ListNode* pHead)
{
	assert(pHead);

	pHead->_data = 0;
	pHead->_next = nullptr;
	pHead->_prev = nullptr;
}
// 双向链表打印
void ListPrint(ListNode* pHead)
{
	assert(pHead);

	ListNode* tmp = pHead->_next;
	while (tmp != pHead)
	{
		std::cout << tmp->_data << "->";
		tmp = tmp->_next;
	}
}
// 双向链表尾插
void ListPushBack(ListNode* pHead, LTDataType x)
{
	assert(pHead);

	ListNode* tail = pHead->_prev;
	ListNode* newnode = ListCreate(x);

	tail->_next = newnode;
	newnode->_prev = tail;
	newnode->_next = pHead;
	pHead->_prev = newnode;

}
// 双向链表尾删
void ListPopBack(ListNode* pHead)
{
	assert(pHead);

	ListNode* tmp = pHead->_prev;
	pHead->_prev = tmp->_prev;
	tmp->_prev->_next = pHead;
	delete tmp;
}
// 双向链表头插
void ListPushFront(ListNode* pHead, LTDataType x)
{
	assert(pHead);

	ListNode* newNode = ListCreate(x);
	ListNode* tail = pHead->_next;

	pHead->_next = newNode;
	newNode->_prev = pHead;
	newNode->_next = tail;
	tail->_prev = newNode;
}
// 双向链表头删
void ListPopFront(ListNode* pHead)
{
	ListNode* cur = pHead->_next;
	pHead->_next = cur->_next;
	cur->_next->_prev = pHead;
	delete cur;
	
}
// 双向链表查找
ListNode* ListFind(ListNode* pHead, LTDataType x)
{
	ListNode* cur = pHead->_next;
	while (cur != pHead)
	{
		if (cur->_data == x)
			return cur;
		else
			cur = cur->_next;
	}
	return nullptr;
}
// 双向链表在pos的前面进行插入
void ListInsert(ListNode* pos, LTDataType x)
{
	assert(pos);

	ListNode* tail = pos->_prev;
	ListNode* newnode = ListCreate(x);
	newnode->_next = pos;
	pos->_prev = newnode;
	newnode->_prev = tail;
	tail->_next = newnode;
}
// 双向链表删除pos位置的节点
void ListErase(ListNode* pos)
{
	assert(pos);
	ListNode* tmp = pos;
	pos->_prev->_next = pos->_next;
	tmp->_next->_prev = pos->_prev;

	delete tmp;
}