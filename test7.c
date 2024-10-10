#define _CRT_SECURE_NO_WARNINGS 1

//你是天才吗？
//scanf函数返回的是：实际读到数据的个数（一个就是一）
//scanf读取是失败的时候（没有读到数据） 返回的是EOF（end of file）
#include<stdio.h>
int main()
{
	int num = 0;
	while (scanf("%d", &num) == 1);
	if (num >= 140)
		printf("genius\n");

	return 0;
}


