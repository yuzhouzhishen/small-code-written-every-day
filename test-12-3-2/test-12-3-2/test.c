#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
struct S
{
	char c;
	int i;
	int arr[];
};
int main()
{
	struct S* ps = (struct S*)malloc(sizeof(struct S) + 20);
	if (ps == NULL)
	{
		perror("malloc");
		return 1;
	}
	ps->c = 'w';
	ps->i = 10;
	int i = 0;
	for (i = 0; i < 5; i++)
	{
		ps->arr[i] = i;
	}
	for (i = 0; i < 5; i++)
	{
		printf("%d ", ps->arr[i]);
	}
	//空间不够
	struct S* ptr = (struct S*)realloc(ps,sizeof(struct S) + 40);
	if (ptr != NULL)
	{
		ps = ptr;
	}
	else
	{
		perror("calloc");
		return 1;
	}
	free(ps);
	ps = NULL;

	return 0;
}


//struct S
//{
//	char c;
//	int i;
//	int* data;
//};
//
//int main()
//{
//	struct S* ps = (struct S*)malloc(sizeof(struct S));
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->c = 'w';
//	ps->i = 10;
//	ps->data = (int*)malloc(20);
//	if (ps->data == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		ps->data[i] = i;
//	}
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ",ps->data[i]);
//	}
//	空间不够了
//	int*ptr = (int *)realloc(ps->data, 40);
//	if (ptr == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	else
//	{
//		ps->data = ptr;
//	}
//	free(ps->data);
//	ps->data = NULL;
//	free(ps);
//	ps = NULL;
//	return 0;
//}

//
//struct S
//{
//	char c;
//	int i;
//	int* data;
//};
//
//int main()
//{
//	struct S* ps = (struct S*)malloc(sizeof(struct S));
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->data = (int*)malloc(20);
//	if (ps->data == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->c = 'w';
//	ps->i = 10;
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		ps->data[i] = i;
//	}
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", ps->data[i]);
//	}
//	//
//	int *ptr = (int*)realloc(ps->data, 40);
//	if (ptr == NULL)
//	{
//		perror("realloc");
//		return 1;
//	}
//	else
//	{
//		ps->data = ptr;
//	}
//	free(ps->data);
//	ps->data = NULL;
//	free(ps);
//	ps = NULL;
//	return 0;
//}

//struct S
//{
//	char c;
//	int i;
//	int arr[];
//};
//
//int main()
//{
//	struct S* ps = (struct S*)malloc(sizeof(struct S) + 20);
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->c = 'w';
//	ps->i = 10;
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		ps->arr[i] = i;
//	}
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", ps->arr[i]);
//	}
//	//
//	struct S* ptr = (struct S*)realloc(ps, sizeof(struct S)+40);
//	if (ptr != NULL)
//	{
//		ps = ptr;
//	}
//	else
//	{
//		perror("realloc");
//		return 1;
//	}
//	free(ps);
//	ps = NULL;
//	return 0;
//}
