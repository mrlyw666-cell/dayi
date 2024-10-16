#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	int num = 0;//向内存申请了四个字节
	int* pa = &num;//pa是一个变量 这个变量是用来存放地址的(地址又叫指针)
	//int* pc = 0;
	//pa叫做指针变量 存放指针（地址）的变量
	//*pa = 0;//解引用操作 作用为通过pa中的地址 找到a 可以理解为*pa就是a
	//&取地址操作符
	//printf("%d\n", &num);//打印的为四个字节中第一个所占的地址
	//printf("%d\n", sizeof(num));//打印结果占四个字节
	printf("%d\n", sizeof(pc));
	//printf("%d\n", *pa);
	return 0;
}









