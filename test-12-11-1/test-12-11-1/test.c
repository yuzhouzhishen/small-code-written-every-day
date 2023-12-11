#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int i = 0;
	char password[20] = { 0 };
	//假设密码是字符串：abcdef
	int count = 3;
	for (i = 0; i < 3; i++)
	{
		count--;
		printf("请输入密码：");
		scanf("%s", password);
		if (strcmp(password, "abcdef") == 0) //strcmp是用来比较两个字符串是否相等的库函数， 如果返回值为0，则说明相等
		{
			printf("登录成功\n");
			break;
		}
		else
		{
			printf("密码错误：还有%d次机会\n",count);
		}
	}
	if (i == 3)
	{
		printf("三次密码均输入错误，退出程序\n");
	}
	return 0;
}
