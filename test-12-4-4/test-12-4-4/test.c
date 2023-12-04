#include<stdio.h>
//#define PRINT(n,format) printf("the value of "#n" is "format"\n",n)
//
//int main()
//{
//	int a = 10;
//	PRINT(a, "%d");
//
//	int b = 20;
//	PRINT(b, "%d");
//
//	float f = 4.5f;
//	PRINT(f, "%f");
//
//	return 0;
//}


//#define CAT(v,n) v##n
////##连接成一个符号
//int main()
//{
//	int value10 = 101;
//	printf("%d\n", CAT(value, 10));//可变成value10
//	return 0;
//}

//#define M 100
//#define ADD(x,y) ((x)+(y))
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 4 * ADD(M, b);
//	printf("%d\n", c);
//
//	return 0;
//}

#define MAX(x,y) ((x)>(y)?(x):(y))
//如果参数带有副作用，则宏最终带来的结果可能会出错
int main()
{
	int a = 3;
	int b = 5;
	int m = MAX(a++, b++);
	printf("%d\n", m);
	printf("%d\n", a);
	printf("%d\n", b);
	return 0;
}