#define _CRT_SECURE_NO_WARNINGS 1
//结构体的内存对齐
#include<stdio.h>
#pragma pack(1)
struct s1
{
	char a1;//1字节
	int i;//4字节
	char a2;//1字节
};
#pragma pack()
struct s2
{
	char a1;//1
	char a2;//1
	int i;//4
};
struct s3
{
	char a;//1
	struct s1;//12
	double b;//8
};
int main()
{
	printf("%d\n", sizeof(struct s1));//12(原)
	printf("%d\n", sizeof(struct s2));//8(原)
	printf("%d\n", sizeof(struct s3));//24(原)
	return 0;
}
