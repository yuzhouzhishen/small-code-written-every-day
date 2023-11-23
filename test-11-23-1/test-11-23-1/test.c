//#include<stdio.h>
//int main()
//{
//	char arr[] = "abcdef";
//	char* start = &arr[0];
//	while (*start != '\0')
//	{
//		start++;
//	}
//	int len =  start-&arr[0];
//	printf("%d", len);
//	return 0;
//}

#include<stdio.h>
int main()
{
	char arr[] = "abcdef";
	char* p = arr;
	int count = 0;
	while (*p != 0)
	{
		count++;
		p++;
	}
	printf("%d", count);

	return 0;
}
