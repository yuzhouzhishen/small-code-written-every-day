#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<assert.h>
#include<ctype.h>
#include<stdlib.h>
//enum State
//{
//	VALID, //合法
//	INVALID //非法
//}sta = INVALID;
//
//int My_atoi(const char* str)
//{
//	assert(str);
//	if (*str == '\0')
//		return 0;
//	while ((isspace(*str))) //空格跳过
//	{
//		str++;
//	}
//   int flag = 1;
//
//   if (*str == '+') //+判断
//   {
//	   flag = 1;
//	   str++;
//   }
//   else if (*str == '-') //-判断
//   {
//	   flag = -1;
//	   str++;
//   }
//   long long n = 0; //n如果是int就永远不可能大于INT_MAX
//   while (*str)
//   {
//	   if (isdigit(*str))
//	   {
//		   n = n * 10 + flag * (*str - '0'); //当符号有-时flag处理
//		   if (n > INT_MAX || n < INT_MIN)
//		   {
//			   if (flag == 1)
//				   return INT_MAX;
//			   else
//				   return INT_MIN;
//		   }
//		   str++;
//	   }
//	   else
//	   {
//		   return (int)n;
//	   }
//   }
//   sta = VALID; //全部中途退出的遍历完了，肯定为合法
//   return (int)n;
//}

//int main()
//{
//	char arr[] = "      -1234";
//	int ret = My_atoi(arr);
//	if(sta == VALID)
//	  printf("合法的转换：%d\n", ret);
//	else
//		printf("非法的转换：%d\n", ret);
//
//	return 0;
//}


//enum state
//{
//	VALID,
//	INVALID
//}sta = INVALID;
//
//int My_atoi(char* str)
//{
//	if (*str == '0')
//		return 0;
//	while (isspace(*str))
//	{
//		str++;
//	}
//	int flag = 1;
//	if (*str == '+')
//	{
//		flag = 1;
//		str++;
//	}
//	if (*str == '-')
//	{
//		flag = -1;
//		str++;
//	}
//	long long n = 0;
//	while (*str)
//	{
//		if (isdigit(*str))
//		{
//			n = n * 10 + flag * (*str - '0'); //当符号有-时flag处理
//			if (n > INT_MAX || n < INT_MIN)
//			{
//				if (flag == 1)
//					return INT_MAX;
//				else
//					return INT_MIN;
//			}
//			str++;
//		}
//		else
//			return (int)n;
//	}
//	sta = VALID;
//	return (int)n;
//}
//
//int main()
//{
//	char arr[] = "-125";
//	int ret = My_atoi(arr);
//	if (sta == VALID)
//	{
//		printf("合法的转化:%d\n", ret);
//	}
//	else
//	{
//		printf("非法的转换：%d\n", ret);
//	}
//	return 0;
//}
//

enum State
{
	VALID,
	INVALID
}sta = INVALID;


int My_atoi(const char* str)
{
	assert(str);
	while (*str == ' ')
	{
		str++;
	}
	int flag = 1;
	if (*str == '+')
	{
		flag = 1;
		str++;
	}
	if (*str == '-')
	{
		flag = -1;
		str++;
	}
	long long n = 0;
	while (*str)
	{
		if (isdigit(*str))
		{
			n = n * 10 + flag * (*str - '0');
			if (n > INT_MAX || n < INT_MIN)
			{
				if (n > INT_MAX)
				{
					return INT_MAX;
				}
				else
				{
					return INT_MIN;
				}
			}
			str++;
		}
		else
		{
			return (int)n;
		}
		
	}
	sta = VALID;
	return (int)n;
}

int main()
{
	char arr[] = "   -1255d3";
	int ret = My_atoi(arr);
	if (sta == VALID)
	{
		printf("合法->%d\n", ret);
	}
	else
	{
		printf("非法->%d\n", ret);
	}
	return 0;
}

