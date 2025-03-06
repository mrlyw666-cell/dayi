#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include<stdlib.h>
#include<string.h>
//人的信息
#define Max 100
#define name_max 20
#define sex_max 20
#define addr_max 100
#define tele_max 20
#define default_sz 3
#define inc_sz 2
typedef struct peoinfo
{
	char name[name_max];
	int age;
	char sex[sex_max];
	char addr[addr_max];
	char tele[tele_max];
}peoinfo;
typedef struct contact
{
	peoinfo* date;
	int sz;
	int capacity;
}contact;
//初始化通讯录
void initcontact(contact* pc);
//增加联系人
void addcontact(contact* pc);
//显示通讯录信息
void showcontact(contact* pc);
//删除联系人
void delcontact(contact* pc);
//搜索联系人
void searchcontact(contact* pc);
//修改联系人信息
void modifycontact(contact* pc);
////销毁通讯录
//void destorycontact(contact* pc);
//保存通讯录
void savecontact(contact* pc);
//加载通讯录
void loadcontact(contact* pc);