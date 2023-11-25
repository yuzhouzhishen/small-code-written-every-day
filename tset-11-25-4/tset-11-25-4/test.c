#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
    int a, b, c, d;
    while (scanf("%d %d", &a, &b) != EOF) { // 注意 while 处理多个 case
        // 64 位输出请用 printf("%lld") to 
        int arr1[1000] = { 0 };
        int arr2[1000] = { 0 };
        int arr3[2000] = { 0 };
        int i, j;
        //输入数组内容
        for (i = 0; i < a; i++)
        {
            scanf("%d", &arr1[i]);
        }
        for (i = 0; i < b; i++)
        {
            scanf("%d", &arr2[i]);
        }
        //汇聚到同一数组
        for (i = 0; i < a; i++)
        {
            arr3[i] = arr1[i];
        }
        for (i = a, j = 0; i < a + b; i++, j++)
        {
            arr3[i] = arr2[j];
        }
        //比较大小，排序
        for (i = 0; i < a + b - 1; i++)
        {
            for (j = 0; j < (a + b - i - 1); j++)
            {
                if (arr3[j] > arr3[j + 1])
                {
                    int tmp = arr3[j];
                    arr3[j] = arr3[j + 1];
                    arr3[j + 1] = tmp;
                }
            }
        }
        //打印数组
        for (i = 0; i < a + b; i++)
        {
            printf("%d ", arr3[i]);
        }
    }
    return 0;
}