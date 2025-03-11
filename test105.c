#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
#include<errno.h>
#include<stdlib.h>
//malloc函数
//int main()
//{
//	//申请40个字节的空间存放10个整形
//	int* p = (int*)malloc(40);
//	if (p == NULL)
//	{
//		printf("%s\n", strerror(errno));
//		return 1;
//	}
//	//存放1--10
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		*(p + i) = i + 1;
//	}
//	//打印
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	//释放内存(必要)
//	free(p);
//	p = NULL;
//	return 0;
//}

//calloc函数
//int main()
//{
//	int* p = (int*)calloc(10, sizeof(int));//开辟10个大小为int型的内存 也一共40字节
//	if (p == NULL)
//	{
//		perror("calloc");
//		return 1;
//	}
//	//存放1--10
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		*(p + i) = i + 1;
//	}
//	//打印
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	//释放内存(必要)
//	free(p);
//	p = NULL;
//	return 0;
//}

//realloc函数
int main()
{
	int* p = (int*)malloc(5 * sizeof(int));
	if (p == NULL)
	{
		perror("malloc");
		return 1;
	}
	//使用
	int i = 0;
	for (i = 0; i < 5; i++)
	{
		*(p + i) = i + 1;
	}
	//再加五个整形空间
	int* ptr = (int*)realloc(p, 10 * sizeof(int));
	if (p != NULL)
	{
		p = ptr;
	}
	//继续使用空间
	for (i = 5; i < 10; i++)
	{
		*(p + i) = i + 1;
	}
	//打印
	for (i = 0; i < 10; i++)
	{
		printf("%d ", *(p + i));
	}
	free(p);
	p = NULL;
	return 0;
}