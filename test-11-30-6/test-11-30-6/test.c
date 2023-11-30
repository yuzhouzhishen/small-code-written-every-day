//喝汽水，1瓶汽水1元，2个空瓶可以换一瓶汽水，给20元，可以喝多少汽水
#include<stdio.h>
int main()
{
	int money = 20;
	int empty = money;
	int total = money;   
	while (empty >= 2)
	{
		total += empty / 2;
		empty = empty / 2 + empty % 2;  //空瓶换汽水后的数量
	}
	printf("%d", total);
	
}