#define _CRT_SECURE_NO_WARNINGS 1
//柔性数组
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//柔性数组的特点：
//结构体中的柔性数组成员前面必须至少有一个其他成员
//sizeof返回的这种结构大小不包括柔性数组的内存
//包含柔性数组成员的结构用malloc函数进行内存的动态分配，并且分配的内存应该大于结构的大小，以适应柔性数组的预期大小
//struct s
//{
//	int n;
//	char arr[];//数组大小是位置并不是0， --柔性数组
//};
//int main()
//{
//	struct s* ps = (struct s*)malloc(sizeof(struct s) + 10 * sizeof(char));
//	if (ps == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	ps->n = 100;
//	//柔性数组存储
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		ps->arr[i] = 'a';
//	}
//	//打印
//	for (i = 0; i < 10; i++)
//	{
//		printf("%c ", ps->arr[i]);
//	}
//	//换行
//	printf("\n");
//	struct s* ptr = (struct s*)realloc(ps, sizeof(struct s) + 20 * sizeof(char));
//	if (ptr != NULL)
//	{
//		ps = ptr;
//	}
//	else
//	{
//		perror("realloc");
//		return 1;
//	}
//	//是否结构体的内存能加
//	printf("%d\n", sizeof(struct s));
//	free(ps);
//	ps = NULL;
//	return 0;
//}
struct s
{
	int n;
	char* arr;
};
int main()
{
	struct s s1;
	s1.arr = (char*)malloc(sizeof(char) * 10);
	if (s1.arr == NULL)
	{
		perror("malloc");
		return 1;
	}
	char* ptr = (char*)realloc(s1.arr, 20 * sizeof(char));
	if (ptr != NULL)
	{
		s1.arr = ptr;
	}
	else
	{
		perror("realloc");
		return 1;
	}
	//存放
	int i = 0;
	for (i = 0; i < 20; i++)
	{
		s1.arr[i] = 'a';
	}
	//打印
	for (i = 0; i < 20; i++)
	{
		printf("%c ", s1.arr[i]);
	}
	free(s1.arr);
	s1.arr = NULL;
	return 0;
}