//#include<stdio.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", sizeof(arr));
//	printf("%d\n", sizeof(arr + 0));
//	printf("%d\n", sizeof(*arr));
//	printf("%d\n", sizeof(arr[1]));
//	printf("%d\n", sizeof(&arr));
//	printf("%d\n", sizeof(&arr + 1));
//	printf("%d\n", sizeof(&arr[0] + 1));
//	return 0;
//}
// //思考这里的sizeof里面代表什么，最终输出是什么？
//#include<stdio.h>
//int main()
//{
//    int a[3][4] = { 0 };
//    printf("%d\n", sizeof(a));
//    printf("%d\n", sizeof(a[0][0]));
//    printf("%d\n", sizeof(a[0]));
//    printf("%d\n", sizeof(a[0] + 1));
//    printf("%d\n", sizeof(*(a[0] + 1)));
//    printf("%d\n", sizeof(a + 1));
//    printf("%d\n", sizeof(*(a + 1)));
//    printf("%d\n", sizeof(&a[0] + 1));
//    printf("%d\n", sizeof(*(&a[0] + 1)));
//    printf("%d\n", sizeof(*a));
//    printf("%d\n", sizeof(a[3]));
//    
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[] = { 10,9,8,7,6,5,4,3,2,1 };
//	for (int i = 0; i < 10; i++)
//	{
//		for (int j = 0; j < 9 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;
//			}
//		}
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//
//#include<stdio.h>
//int add(int x, int y)
//{
//	return x + y;
//}
//
//int sub(int x, int y)
//{
//	return x - y;
//}
//
//int mul(int x, int y)
//{
//	return x * y;
//}
//int  div(int x, int y)
//{
//	return x / y;
//}
//int main()
//{
//	int a = 5;
//	int b = 3;
//	int sum1 = add(a, b);
//	int sum2 = sub(a, b);
//	int sum3 = mul(a, b);
//	int sum4 = div(a, b);
//	printf("%d %d %d %d\n", sum1, sum2, sum3, sum4);
//}
//#include<stdio.h>
//struct Test
//{
//	int Num;
//	char* pcName;
//	short sDate;
//	char cha[2];
//	short sBa[4];
//}*p = (struct Test*)0x100000;
//
//int main()
//{
//		printf("%p\n", p + 0x1);
//		printf("%p\n", (unsigned long)p + 0x1);
//		printf("%p\n", (unsigned int*)p + 0x1);
//		return 0;
//	
//}


//int main()
//{
//	int a = 0;
//	for (int i = 1; i < 5; i++)
//	{
//		switch (i)
//		{
//		case 0:
//		case 3:
//			a += 2;
//		case 1:
//		case 2:
//			a += 3;
//		default:
//			a += 5;
//		}
//	}
//	printf("%d", a);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	char* a[] = { "work","at","alibaba" };
//	char** pa = a;
//	pa++;
//	printf("%s\n", *pa);
//	return 0;
//}
#include<stdio.h>
int main()
{

	/*int a = 4, b = 6, c = 7;
	printf("%d", a || b + c && b - c);*/
	/*int i = 0;
	int a = 0;
	while (i < 20)
	{
		for (;;)
		{
			if ((i % 10) == 0)
				break;
			else
				i--;
		}
		i += 11;
		a += i;
	}
	printf("%d\n", a);*/
	return 0;
}