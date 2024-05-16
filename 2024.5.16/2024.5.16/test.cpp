#include"Queue.h"
int main()
{
	Queue q1;
	QueueInit(&q1);

	QueuePush(&q1, 12);
	QueuePush(&q1, 2);
	QueuePush(&q1, 33);
	QueuePush(&q1, 4);
	QueuePush(&q1, 55);
	QueuePush(&q1, 6);
	std::cout << QueueSize(&q1) <<std::endl;
	printf("%d ", QueueFront(&q1));

	QueuePop(&q1);
	printf("%d ", QueueFront(&q1));
	QueuePop(&q1);
	printf("%d ", QueueFront(&q1));
	QueuePop(&q1);
	printf("%d ", QueueFront(&q1));
	QueuePop(&q1);
	printf("%d ", QueueFront(&q1));
	QueuePop(&q1);
	printf("%d ", QueueFront(&q1));
	QueueDestroy(&q1);


	return 0;
}


