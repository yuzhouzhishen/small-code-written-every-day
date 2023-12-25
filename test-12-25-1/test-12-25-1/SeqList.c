#include"SeqList.h"

//初始化
void SLInit(SL* psl)
{
	assert(psl);

	psl->a = NULL;
	psl->size = 0;
	psl->capacity = 0;
}
//释放
void SLDestroy(SL* psl)
{
	assert(psl);

	if (psl->a != NULL)
	{
		free(psl->a);
		psl->a = NULL;
		psl->capacity = 0;
		psl->size = 0;
	}
}
//打印
void SLPrint(SL* psl)
{
	assert(psl);

	for (int i = 0; i < psl->size; i++)
	{
		printf("%d ", psl->a[i]);
	}
}
//开辟空间
void SLCheckCapacity(SL* psl)
{
	assert(psl);

	if (psl->size == psl->capacity)
	{
		int newCapacity = psl->capacity == 0 ? 4 : psl->capacity * 2;
		SLDataType* tmp = (SLDataType*)realloc(psl->a,sizeof(struct SeqList) * newCapacity);
		if (tmp == NULL)
		{
			perror("malloc fail");
			return;
		}

		psl->a = tmp;
		psl->capacity = newCapacity;
	}
}
//尾插
void SLPushBack(SL* psl, SLDataType x)
{
	assert(psl);

	SLCheckCapacity(psl);
	
	psl->a[psl->size] = x;
	psl->size++;
}
//头插
void SLPushFront(SL* psl, SLDataType x)
{
	assert(psl);

	SLCheckCapacity(psl);

	int end = psl->size - 1;
	while (end >= 0)
	{
		psl->a[end + 1] = psl->a[end];
		end--;
	}
	
	psl->a[0] = x;
	psl->size++;
	
}
//尾删
void SLPopBack(SL* psl)
{
	assert(psl);
	assert(psl->size > 0);

	psl->size--;
}
//头删
void SLPopFront(SL* psl)
{
	assert(psl);

	int i = 1;
	while (i < psl->size)
	{
		psl->a[i - 1] = psl->a[i];
		i++;
	}

	psl->size--;
}
//任意位置插
void SLInsert(SL* psl, int pos, SLDataType x)
{
	assert(psl);
	assert(pos >= 0 && pos <= psl->size);

	SLCheckCapacity(psl);

	int end = psl->size - 1;
	while (end >= pos)
	{
		psl->a[end + 1] = psl->a[end];
		end--;
	}
	psl->a[pos] = x;
	psl->size++;
}
//任意位置删
void SLErase(SL* psl, int pos)
{
	assert(psl);
	assert(pos >= 0 && pos <= psl->size);

	int i = pos + 1;
	while (i < psl->size)
	{
		psl->a[i-1] = psl->a[i];
		i++;
	}
	psl->size--;
}