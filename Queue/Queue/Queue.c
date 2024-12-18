#include "Queue.h"

// 初始化队列 
void QueueInit(Queue* q)
{
	q->_front = NULL;
	q->_rear = NULL;
}

QNode* getNewNode(QDataType data)
{
	QNode* tmp = (QNode*)malloc(sizeof(QNode));
	tmp->_data = data;
	tmp->_next = NULL;
	return tmp;
}

void print(Queue* q)
{
	assert(q);

	QNode* cur = q->_front;
	while (cur)
	{
		printf("%d ", cur->_data);
		cur = cur->_next;
	}
	printf("\n");
}
// 队尾入队列 
void QueuePush(Queue* q, QDataType data)
{
	assert(q);

	QNode* cur = getNewNode(data);
	if (q->_front == NULL)
	{
		q->_front = q->_rear = cur;
	}
	else
	{
		q->_rear->_next = cur;
		q->_rear = cur;
	}
}


// 队头出队列 
void QueuePop(Queue* q)
{
	assert(q);

	q->_front = q->_front->_next;
}
// 获取队列头部元素 
QDataType QueueFront(Queue* q)
{
	assert(q);

	return q->_front->_data;
}
// 获取队列队尾元素 
QDataType QueueBack(Queue* q)
{
	assert(q);

	return q->_rear->_data;
}
// 获取队列中有效元素个数 
int QueueSize(Queue* q)
{
	assert(q);
	QNode* cur = q->_front;
	int count = 0;
	while (cur)
	{
		cur = cur->_next;
		count++;
	}
	return count;
}
// 检测队列是否为空，如果为空返回非零结果，如果非空返回0 
int QueueEmpty(Queue* q)
{
	assert(q);

	return q->_front == NULL;
}
// 销毁队列 
void QueueDestroy(Queue* q)
{
	QNode* cur = q->_front;
	while (cur)
	{
		QNode* next = cur->_next;
		free(cur);
		//QueuePop(q);
		cur = next;
	}
}