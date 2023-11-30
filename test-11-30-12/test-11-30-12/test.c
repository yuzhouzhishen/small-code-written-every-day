//实现一个函数，可以左旋字符串中的k个字符。
//ABCD左旋一个字符得到BCDA
//ABCD左旋两个字符得到CDAB
//存第一个字符，将后面的往前挪，左旋几个就循环几个
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void change_arr(char* p,int n)
{
	    int i = 0;
		char* p1 = p;
		int len = strlen(p1) - 1;
		int j = 0;
		for (i = 0; i < n; i++)
		{
			char tmp = p1[0];
			for (j = 0; j < len; j++)
			{
				p1[j] = p1[j + 1];
			}
			p1[len] = tmp;
		}
		
}

int main()
{
	char arr[1000] = { 0 };
	gets(arr);
	int i = 0;
	scanf("%d", &i);
	change_arr(arr,i);
	printf("%s", arr);
	return 0;
}