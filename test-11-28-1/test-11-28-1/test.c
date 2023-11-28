#include<stdio.h>
#include<assert.h>
char* my_strstr(const char* arr1, const char* arr2)
{
	const char* cur = arr1;
	const char* s1 = NULL;
	const char* s2 = NULL;
	assert(arr1 && arr2);
	if (*arr2 == '\0')
		return (char*)arr1;
	while (*cur)
	{
		s1 = cur;
		s2 = arr2;
		while (*s1 && *s2 && *s1 == *s2)
		{
			s1++;
			s2++;
		}
		if (*s2 == '\0')
			return (char*)cur;
		cur++;
	}
	return NULL;
	
}
int main()
{
	char arr1[] = "abcccdf";
	char arr2[] = "abcccdf";
	char* p =  my_strstr(arr1, arr2);
	if (p != NULL)
		printf("%s", p);
	else
		printf("’“≤ªµΩ\n");
	return 0;
}

#include<stdio.h>
int cmp(const void* p, const void* q)
{
	return *(int*)p - *(int*)q;
}
void swap(char* p, char* q,size_t width)
{
	int i = 0;
	for (i = 0; i < width; i++)
	{
		char tmp = *p;
		*p = *q;
		*q = tmp;
		p++;
		q++;
	}
}

void bull_sort(int* base, const size_t sz,const size_t width, int(*cmp)(const void *p,const void *q))
{
	int i = 0;
	for (i = 0; i < sz - 1; i++)
	{
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width) > 0)
				swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
		}
	}
}

void print(int arr[], size_t sz)
{
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
}
void test()
{
	int arr[] = { 5,2,1,3,4,8,7,9,6,0 };
	size_t sz = sizeof(arr) / sizeof(arr[0]);
	bull_sort(arr, sz, sizeof(arr[0]), cmp);
	print(arr, sz);
}
int main()
{
	test();
	return 0;
}



#include<stdio.h>
#include<string.h>
struct Stu
{
	char name[20];
	int age;
};
int cmp(const void * p, const void* q)
{
	return strcmp(((struct Stu*) p)->name, ((struct Stu*)q)->name);
}

void swap(char* p, char* q,size_t width)
{
	int i = 0;
	for (i = 0; i < width; i++)
	{
		char tmp = *p;
		*p = *q;
		*q = tmp;
		p++;
		q++;
	}
}

void bull_sort(void* base, size_t sz, size_t width, int(*cmp)(const void* p, const void* q))
{
	int i = 0;
	for (i = 0; i < sz - 1; i++)
	{
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			if (cmp((char*)base + j * width, (char*)base + (j + 1) * width) > 0)
				swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
		}
	}

}
void print(struct Stu*p, size_t sz)
{
	int i = 0;
	for (i=0;i<sz;i++)
	{
		printf("%s %d", (p+i)->name, (p+i)->age);
		printf("\n");
	}
}
void test()
{
	struct Stu arr[] = { {"zhangsan",18},{"wangwu",35},{"lisi",24}};
	int sz = sizeof(arr) / sizeof(arr[0]);
	bull_sort(arr, sz, sizeof(arr[0]), cmp);
	print(arr, sz);
	}

int main()
{
	test();
	return 0;
}