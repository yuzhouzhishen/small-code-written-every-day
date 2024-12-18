#include "Queue.h"

int main()
{
	Queue q1;
	QueueInit(&q1);

	QueuePush(&q1, 1);
	QueuePush(&q1, 2);
	QueuePush(&q1, 3);
	QueuePush(&q1, 4);

	print(&q1);

	//printf("%d\n", QueueSize(&q1));
	QueuePop(&q1);
	QueuePop(&q1);

	print(&q1);
	//printf("%d\n", QueueSize(&q1));

	printf("%d\n",QueueEmpty(&q1));

	QueuePop(&q1);
	QueuePop(&q1);

	printf("%d\n", QueueEmpty(&q1));

	QueueDestroy(&q1);

	print(&q1);
	return 0;
}