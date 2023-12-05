#include<stdio.h>
#include<assert.h>
//int My_strlen(char* p)
//{
//	if (*p == 0)
//		return 0;
//	else
//		return 1 + My_strlen(p + 1);
//}
//int main()
//{
//	char arr[] = "abcdef";
//	int len = My_strlen(arr);
//	printf("%d", len);
//	return 0;
//}

//void My_strcpy(char* p, char* q)
//{
//	assert(p);
//	assert(q);
//	while (*p, *q++ = *p++);
//}
//
//int main()
//{
//	char arr1[] = "abcdefdd";
//	char arr2[10] = { 0 };
//	My_strcpy(arr1, arr2);
//	printf("%s", arr2);
//	return 0;
//}

//int My_strcmp(char* p, char* q)
//{
//	assert(p);
//	assert(q);
//	while (1)
//	{
//		if ((*p - *q) > 0)
//			return 1;
//		else if ((*p - *q) < 0)
//			return -1;
//		p++;
//		q++;
//	}
//	return 0;
//	}
//
//int main()
//{
//	char arr1[] = "abcdefhi";
//	char arr2[] = "abcdefz";
//	int i = My_strcmp(arr1, arr2);
//	if (i == -1)
//	{
//		printf("arr2大\n");
//	}
//	else if(i==0)
//	{
//		printf("相等\n");
//	}
//	else
//	{
//		printf("arr1大\n");
//	}
//}


//void My_strcat(char*p,char*q)
//{
//	while (*p)
//	{
//		p++;
//	}
//	while (*q)
//	{
//		*p = *q;
//		p++;
//		q++;
//	}
//}
//int main()
//{
//	char arr1[30] = { 0 };
//	strcpy(arr1, "you are ");
//	My_strcat(arr1, "good ");
//	My_strcat(arr1, "you ");
//	My_strcat(arr1, "know? ");
//	printf("%s", arr1);
//	return 0;
//}

char* My_strstr(const char*p,const char*q)
{
	assert(p);
	//起始位置
	char* base1 =(char*) p;
	//移动的指针
	char* move1 = (char*)p;
	//要找的字符串可移动的指针
	char* move2 = (char*)q;
	while (*base1)
	{
		move1 = base1;
		move2 = (char*)q;
		while(*move1 && *move2 && !(*move1-*move2))
		{
			move1++;
			move2++;
		}
		if (!*move2)
			return (base1);
		base1++;
	}
	return NULL;

}
int main()
{
	char arr[] = "abbcdefg";
	char* i = My_strstr(arr, "bc");
	if (i == NULL)
		printf("没有\n");
	else
		printf("%s", i);

	return 0;
}

