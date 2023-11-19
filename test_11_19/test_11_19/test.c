#include<stdio.h>
int main()
{
	int i = 0;
	for (i = 101; i <= 200; i+=2)
	{
		int j = 0;
		for (j = 2; j < i; j++)
		{
			if (i % j == 0)
				break;	
		}
		if(i==j)
			printf("%d ", i);
	}
	return 0;
}