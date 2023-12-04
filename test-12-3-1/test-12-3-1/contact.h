#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<assert.h>
#include<string.h>
#include<stdlib.h>
#define NAME_MAX 20
#define SEX_MAX 5
#define TELE_MAX 12
#define ADDR_MAX 30
#define MAX 100
#define DEFAUL_SZ 3
#define DEFAULT_INC 2
//类型的声明
typedef struct PeoInfo
{
	char name[NAME_MAX];
	int age;
	char sex[SEX_MAX];
	char tele[TELE_MAX];
	char addr[ADDR_MAX];
}PeoInfo;

//静态的方式
//typedef struct Contact
//{
//	PeoInfo data[MAX];
//	int sz;//记录当前通讯录中存放的人的信息个数
//}Contact;

//动态的方式
typedef struct Contact
{
	PeoInfo* data;
	int sz;//记录当前通讯录中存放的人的信息个数
	int capacity; //记录当前通讯录当前容量
}Contact;

//初始化
void InitContact(Contact* c);

//增加联系人
void AddContact(Contact* pc);

//显示所有的联系人
void ShowContact(const Contact* pc);

//删除指定联系人信息
void DelContact(Contact* pc);

//查找指定联系人信息
void SearchContact(const Contact* pc);

//修改指定人的信息
void ModifyContact(Contact* pc);

//按年龄排序联系人信息
void SortContact_By_age(Contact* pc);

//销毁通讯录
void DestroyContact(Contact*pc);


