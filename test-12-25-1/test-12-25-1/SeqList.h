#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>

typedef int SLDataType;

typedef struct SeqList
{
	SLDataType* a;
	int size;
	int capacity;
}SL;

//初始化
void SLInit(SL* psl);
//释放
void SLDestroy(SL* psl);
//打印
void SLPrint(SL* psl);
//开辟空间
void SLCheckCapacity(SL* psl);
//尾插
void SLPushBack(SL* psl, SLDataType x);
//头插
void SLPushFront(SL* psl, SLDataType x);
//尾删
void SLPopBack(SL* psl);
//头删
void SLPopFront(SL* psl);
//任意位置插
void SLInsert(SL* psl, int pos, SLDataType x);
//任意位置删
void SLErase(SL* psl, int pos);