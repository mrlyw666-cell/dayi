#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include"contact.h"
//初始化通讯录
//void initcontact(contact* pc)
//{
//	pc->sz = 0;
//	memset(pc->date, 0, sizeof(pc->date));//meset是将一段内存空间设置为特定值
//}
//初始化通讯录
void initcontact(contact* pc)
{
	pc->sz = 0;
	peoinfo* ptr = (peoinfo*)calloc(default_sz, sizeof(peoinfo));
	if (ptr == NULL)
	{
		perror("initcontact:calloc");
		return;
	}
	pc->date = ptr;
	pc->capacity = default_sz;
	loadcontact(pc);
}
void check_full(contact* pc)
{
	if (pc->sz == pc->capacity)
	{
		peoinfo* ptr = (peoinfo*)realloc(pc->date, (pc->capacity + inc_sz) * sizeof(peoinfo));
		if (ptr == NULL)
		{
			perror("check_full:realloc");
			return;
		}
		pc->date = ptr;
		pc->capacity += inc_sz;
		printf("增容成功\n");
	}
}
//增加联系人
void addcontact(contact* pc)
{
	check_full(pc);
	printf("输入名字：");
	scanf("%s", pc->date[pc->sz].name);
	printf("输入年龄：");
	scanf("%d", &(pc->date[pc->sz].age));
	printf("输入性别：");
	scanf("%s", pc->date[pc->sz].sex);
	printf("输入地址：");
	scanf("%s", pc->date[pc->sz].addr);
	printf("输入电话号码：");
	scanf("%s", pc->date[pc->sz].tele);
	pc->sz++;
}
//展示联系人信息
void showcontact(contact* pc)
{
	int i = 0;
	printf("%-20s\t%-4s\t%-5s\t%-20s\t%-12s\t\n", "名字", "年龄", "性别", "地址", "电话");
	for (i = 0; i < pc->sz; i++)
	{
		printf("%-20s\t%-4d\t%-5s\t%-20s\t%-12s\t\n", pc->date[i].name,
										pc->date[i].age,
										pc->date[i].sex,
										pc->date[i].addr,
										pc->date[i].tele);
	}
}
//查找名字
int find_name(contact* pc, char name[])
{
	int i = 0;
	for (i = 0; i < pc->sz; i++)
	{
		if (strcmp(pc->date[i].name, name) == 0)
		{
			return i;
		}
	}
	return -1;
}
//删除联系人
void delcontact(contact* pc)
{
	char name[name_max] = { 0 };
	if (pc->sz == 0)
	{
		printf("通讯录为空，无法删除");
		return;
	}
	printf("输入想删除的联系人的名字");
	scanf("%s", name);
	int ret = find_name(pc, name);
	if (ret == -1)
	{
		printf("删除的人不存在\n");
		return;
	}
	int i = 0;
	for (i = ret; i < pc->sz - 1; i++)
	{
		pc->date[i] = pc->date[i + 1];
	}
	pc->sz--;
	printf("删除成功\n");
}
//搜索联系人
void searchcontact(contact* pc)
{
	char name[name_max] = { 0 };
	printf("输入想查找人的名字：");
	scanf("%s", name);
	int pos = find_name(pc, name);
	if (pos == -1)
	{
		printf("要查找的人不存在\n");
		return;
	}
	//打印信息
	printf("%-20s\t%-4s\t%-5s\t%-20s\t%-12s\t\n", "名字", "年龄", "性别", "地址", "电话");
	printf("%-20s\t%-4d\t%-5s\t%-20s\t%-12s\t\n", pc->date[pos].name,
													pc->date[pos].age,
													pc->date[pos].sex,
													pc->date[pos].addr,
													pc->date[pos].tele);
}
//修改联系人的信息
void modifycontact(contact* pc)
{
	char name[name_max] = { 0 };
	printf("输入要修改的人的名字：");
	scanf("%s", name);
	int pos = find_name(pc, name);
	if (pos == -1)
	{
		printf("要修改的人不存在\n");
		return;
	}
	printf("重新输入名字：");
	scanf("%s", pc->date[pos].name);
	printf("重新输入年龄：");
	scanf("%d", &pc->date[pos].age);
	printf("重新输入性别：");
	scanf("%s", pc->date[pos].sex);
	printf("重新输入地址：");
	scanf("%s", pc->date[pos].addr);
	printf("重新输入电话：");
	scanf("%s", pc->date[pos].tele);
}
////销毁通讯录
//void destorycontact(contact* pc)
//{
//	free(pc->date);
//	pc->date = NULL;
//	pc->capacity  = 0;
//	pc->sz = 0;
//	pc = NULL;
//}
//保存通讯录
void savecontact(contact* pc)
{
	FILE* pf = fopen("contact.txt", "wb");
	if (pf == NULL)
	{
		perror("savecontact");
	}
	else
	{
		//写数据
		int i = 0;
		for (i = 0; i < pc->sz; i++)
		{
			fwrite(pc->date + i, sizeof(peoinfo), 1, pf);
		}
		fclose(pf);
		pf = NULL;
		printf("保存成功\n");
	}
}
void loadcontact(contact* pc)
{
	//读数据
	//打开文件
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL)
	{
		perror("loadcontact");
	}
	else
	{
		//读数据
		peoinfo tmp = { 0 };
		int i = 0;
		while (fread(&tmp, sizeof(peoinfo), 1, pf))
		{
			check_full(pc);
			pc->date[i] = tmp;
			pc->sz++;
			i++;
		}
	}
}