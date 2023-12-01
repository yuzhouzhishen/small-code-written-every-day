//写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
//例如：给定s1 = AABCD和s2 = BCDAA，返回1
//给定s1 = abcd和s2 = ACBD，返回0.
//AABCD左旋一个字符得到ABCDA
//AABCD左旋两个字符得到BCDAA
//AABCD右旋一个字符得到DAABC
#include<stdio.h>
int Is_ok(char* p, char* q,int sz)
{
	int i = 0;
	char* p1 = p;
	int j = 0;
	for (i = 0; i < sz; i++) //循环次数小于字符串长度
	{
		char tmp = p1[0];
		for (j = 0; j < sz-1; j++)
		{
			p1[j] = p1[j + 1];
		}
		p1[sz-1] = tmp;
		if (strcmp(p1, q) == 0)
			return 1;
	}
		return 0;

}

int main()
{
	char arr1[] = "AABCDcdcd";
	char arr2[] = "BCDcdcdAA";
	int sz = strlen(arr1);
	int ret = Is_ok(arr1, arr2,sz);
	printf("%d", ret);
	return 0;
}