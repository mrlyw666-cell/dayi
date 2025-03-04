#define _CRT_SECURE_NO_WARNINGS 1
//通讯录
#include"contact.h"
#include<stdio.h>
void menu()
{
	printf("***********************************\n");
	printf("*********1.add      2.del     *****\n");
	printf("*********3.search   4.modify  *****\n");
	printf("*********5.show     0.exit    *****\n");         
	printf("***********************************\n");
}
enum option
{
	Exit,
	add,
	del,
	search,
	modify,
	show
};
int main()
{
	int input = 0;
	//创建通讯录
	contact con;
	//初始化通讯录
	initcontact(&con);
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch(input)
		{
		case add:
			addcontact(&con);
			break;
		case del:
			delcontact(&con);
			break;
		case search:
			searchcontact(&con);
			break;
		case modify:
			modifycontact(&con);
			break;
		case show:
			showcontact(&con);
			break;
		case Exit:
			savecontact(&con);
			//destorycontact(&con);
			printf("退出通讯录\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}
	} while (input);
	return 0;
}




