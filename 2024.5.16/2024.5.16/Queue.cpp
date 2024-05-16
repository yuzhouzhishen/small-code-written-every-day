#include"Queue.h"

// 初始化队列 
void QueueInit(Queue* q)
{
	q->_front = nullptr;
	q->_rear = nullptr;
	q->_size = 0;
}
// 队尾入队列 
void QueuePush(Queue* q, QDataType data)
{
	assert(q);
	
	QNode* newnode = new QNode;
	newnode->_data = data;
	newnode->_next = nullptr;

	if (q->_front == nullptr)
	{
		q->_rear = q->_front = newnode;
	}
	else
	{
		q->_rear->_next = newnode;
		q->_rear = newnode;
	}

	q->_size++;
}
// 队头出队列 
void QueuePop(Queue* q)
{
	assert(q);
	assert(q->_front);

	QNode* del = q->_front;
	q->_front = q->_front->_next;

	delete(del);
	if (q->_front == nullptr)
		q->_front = nullptr;

	q->_size--;
}
// 获取队列头部元素 
QDataType QueueFront(Queue* q)
{
	return q->_front->_data;
}
// 获取队列队尾元素 
QDataType QueueBack(Queue* q)
{
	return q->_rear->_data;
}
// 获取队列中有效元素个数 
int QueueSize(Queue* q)
{
	return q->_size;
}
// 检测队列是否为空，如果为空返回非零结果，如果非空返回0 
int QueueEmpty(Queue* q)
{
	return q->_size == 0;
}
// 销毁队列 
void QueueDestroy(Queue* q)
{
	QNode* cur = q->_front;
	while (cur)
	{
		QNode* newcur = cur->_next;
		delete cur;
		cur = newcur;
	}

	q->_front = nullptr;
	q->_rear = nullptr;
}