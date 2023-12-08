#include<stdio.h>
#include<windows.h>
#include<stdlib.h>
int main()
{
	char arr1[] = "welcome to here!!!!!";
	char arr2[] = "####################";

	int left = 0;
	int right = strlen(arr2) - 1;

	while (left <= right)
	{
		arr2[left] = arr1[left];
		arr2[right] = arr1[right];
		printf("%s\n", arr2);
		Sleep(500);//变慢500ms 
		system("cls");//清理屏幕  system是一个库函数，可以执行系统命令
		left++;
		right--;
	}
	return 0;
}
