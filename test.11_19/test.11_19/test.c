#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	srand((unsigned int)time(NULL));
	int num = rand() % 100 + 1;
	int count = 0;
	while (1)
	{
		int n = 0;
		scanf("%d", &n);
		count++;
		if (n > num)
			printf("大了\n");
		else if (n < num)
			printf("小了\n");
		else {
			printf("恭喜只用了%d次就猜对了",count);
			break;
		}
	}
	return 0;
}