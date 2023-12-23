//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0,1,2,3,5,6,7,8,4 };
//	int j = 0;
//	int sum = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		sum = sum ^ (arr[i] ^ j++);
//	}
//	printf("%d\n", sum);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int arr[9] = { 2,6,3,5,4,7,8,9,0 };
//	int sum = ((0 + 10) * 10) / 2.0;
//	for (int i = 0; i <9; i++)
//	{
//		sum -= arr[i];
//	}
//	printf("%d\n", sum);
//	return 0;
//}
#include<stdio.h>
int main()
{
    int nums[] = {1,2,3,4,5,6,7};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int k = 3;
    for (int i = 0; i < k; i++)
    {
        int tmp = nums[numsSize - 1];
        for (int j = 0; j < numsSize-1; j++)
        {
            nums[numsSize - j - 1] = nums[numsSize - j - 2];
        }
        nums[0] = tmp;
    }
    for (int i = 0; i < numsSize - 1; i++)
    {
        printf("%d ", nums[i]);
    }
	return 0;
}