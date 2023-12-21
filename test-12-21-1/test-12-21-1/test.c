//#include <stdio.h>
//int main()
//{
//    int a[5] = { 1, 2, 3, 4, 5 };
//    int* ptr = (int*)(&a + 1);
//    printf("%d,%d", *(a + 1), *(ptr - 1));
//    return 0;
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
////假设结构体Test类型的变量大小是20个字节
//int main()
//{
//	printf("%p\n", p + 0x1);              
//	printf("%p\n", (unsigned long)p + 0x1);    
//	printf("%p\n", (unsigned int*)p + 0x1);     
//	return 0;
//
//}

//#include <stdio.h>
//int main()
//{
//    int a[3][2] = { (0, 1), (2, 3), (4, 5) };
//    int* p;
//    p = a[0];
//    printf("%d", p[0]);
//    return 0;
//}

//#include <stdio.h>
//int main()
//{
//    int a[5][5];
//    int(*p)[4];
//    p = a;
//    printf("%p,%d\n", &p[4][2] - &a[4][2], &p[4][2] - &a[4][2]);
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//    int aa[2][5] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//    int* ptr1 = (int*)(&aa + 1);
//    int* ptr2 = (int*)(*(aa + 1));
//    printf("%d,%d", *(ptr1 - 1), *(ptr2 - 1));
//    return 0;
//}
//#include <stdio.h>
//int main()
//{
//    char* c[] = { "ENTER","NEW","POINT","FIRST" };
//    char** cp[] = { c + 3,c + 2,c + 1,c };
//    char*** cpp = cp;
//    printf("%s\n", **++cpp);       //POINT
//    printf("%s\n", *-- * ++cpp + 3);   //ER
//    printf("%s\n", *cpp[-2] + 3);    //ST
//    printf("%s\n", cpp[-1][-1] + 1); //EW
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a[4] = { 1,2,3,4 };
//	int* ptr1 = (int*)(&a + 1);
//	int* ptr2 = (int*)((int)a + 1);
//	printf("%x,%x", ptr1[-1], *ptr2);
//	return 0;
//}
//#include<stdio.h>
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
//#include<stdio.h>
//int main()
//{
//
//	
//	int i = 0;
//	int a = 0;
//	while (i < 20)
//	{
//		for (;;)
//		{
//			if ((i % 10) == 0)
//				break;
//			else
//				i--;
//		}
//		i += 11;
//		a += i;
//	}
//	printf("%d\n", a);
//	return 0;
//}

#include<stdio.h>
//void add(int a, int b)
//{
//	return;
//}
//int main()
//{
//	add(3, 4);
//	printf("%d", 3 - 1);
//	return 0;
//}
//#include<math.h>
//main()
//{
//	//double d = 5.0;
//	//printf("%f\n", d);
//	//
//	int a = 1.0;
//	int b = 2.0;
//	printf("%", (int)pow((a + a * b) / (a - b), 1.0/5));
//	return;
//}

//int main()
//{
//	int i, j;
//	for (i = 0; i < 10; i++)
//	{
//		j = i * 10 + 6;
//		if (j % 3 != 0)
//			continue;
//		printf("%d ", j);
//	}
//	/*printf("%lf %lf %lf %lf\n",)*/
//	return 0;
//}