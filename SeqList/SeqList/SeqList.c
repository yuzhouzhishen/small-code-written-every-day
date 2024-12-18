#include "SeqList.h"

void SeqListInit(SeqList* ps)
{
	assert(ps);
	ps->a = NULL;
	ps->size = 0;
	ps->capacity = 0;
}
void SeqListDestroy(SeqList* ps)
{
	assert(ps);

	if (ps->a != NULL)
	{
		free(ps->a);
		ps->a = NULL;
		ps->capacity = 0;
		ps->size = 0;
	}
	
}

void SeqListPrint(SeqList* ps)
{
	assert(ps);
	if (ps->a != NULL)
	{
		for (int i = 0; i < ps->size; i++)
		{
			printf("%d ", ps->a[i]);
		} 
		printf("\n");
	}
	
}
void SeqCheckCapacity(SeqList* ps);

void SeqListPushBack(SeqList* ps, SLDateType x)
{
	assert(ps);

	SeqCheckCapacity(ps);

	ps->a[ps->size] = x;
	ps->size++;
}

void SeqCheckCapacity(SeqList* ps)
{
	if (ps->size == ps->capacity)
	{
		int newCapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
		SLDateType* tmp = (SLDateType*)realloc(ps->a, sizeof(SLDateType)*newCapacity);
		if (tmp == NULL)
		{
			perror("realloc failed");
			return;
		}

		ps->a = tmp;
		ps->capacity = newCapacity;
	}
}
void SeqListPushFront(SeqList* ps, SLDateType x)
{
	assert(ps);


	SeqCheckCapacity(ps);
	
	int end = ps->size - 1;
	while (end >= 0)
	{
		ps->a[end + 1] = ps->a[end];
		end--;
	}
	ps->a[0] = x;
	ps->size++;
}
void SeqListPopFront(SeqList* ps)
{
	assert(ps);
	int end = 0;
	while (end < ps->size)
	{
		ps->a[end] = ps->a[end + 1];
		++end;
	}
	ps->size--;
}
void SeqListPopBack(SeqList* ps)
{
	assert(ps);
	assert(ps->size > 0);
	ps->size--;
}

// 顺序表查找
int SeqListFind(SeqList* ps, SLDateType x)
{
	assert(ps);
	if (ps->size < 0) return -1;
	
	int i = 0;
	while (i < ps->size)
	{
		if (ps->a[i] == x) return 1;
		else i++;
	}
	return -1;

}
// 顺序表在pos位置插入x
void SeqListInsert(SeqList* ps, int pos, SLDateType x)
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	SeqCheckCapacity(ps);
	int end = ps->size - 1;
	while (end >= pos)
	{
		ps->a[end + 1] = ps->a[end];
		end--;
	}
	ps->a[pos] = x;
	ps->size++;
	

}
// 顺序表删除pos位置的值
void SeqListErase(SeqList* ps, int pos)
{
	assert(ps);
	assert(pos >= 0 && pos < ps->size);

	int end = pos+1;
	while (end < ps->size)
	{
		ps->a[end-1] = ps->a[end];
		end++;
	}

	ps->size--;
}