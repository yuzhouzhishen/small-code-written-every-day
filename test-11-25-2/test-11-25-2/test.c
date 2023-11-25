#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int a, b, c, d;
    while (scanf("%d %d", &a, &b) != EOF) { // 注意 while 处理多个 case
        // 64 位输出请用 printf("%lld") to 
        int arr[10][10] = { 0 };
        int i = 0;
        for (i = 0; i < a; i++)
        {
            int j = 0;
            for (j = 0; j < b; j++)
            {
  
                scanf("%d ", &d);
                arr[i][j] = d;
            }
        }
        for (i = 0; i < b; i++)
        {
            int j = 0;
            for (j = 0; j < a; j++)
            {
                printf("%d ", arr[j][i]);
            }
            printf("\n");
        }




    }
    return 0;
}