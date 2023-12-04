#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<windows.h>

//测试缓冲区的存在

int main()
{
	FILE* pf = fopen("test.txt", "w");
	fputs("abcdef", pf);
	printf("睡眠10秒-数据写好了，打开test.txt文件，发现没有内容\n");
	Sleep(10000);
	printf("刷新缓冲区\n");
	fflush(pf);
	//刷新缓冲区时，才能输出缓冲区的数据写到文件里（硬盘）
	printf("再睡眠10秒-此处，再次打开test.txt文件，文件有内容了\n");
	Sleep(10000);
	fclose(pf);
	//fclose关闭文件时，也会刷新缓冲区
	pf = NULL;
	return 0;
}