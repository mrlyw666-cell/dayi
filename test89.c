#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int add(int a, int b)
{
	return a + b;
}
int main()
{
	//字符指针数组
	char* ch[8];
	//整形指针数组
	int* arr1[10];
	int arr2[10]; 
	//数组指针
	int(*pa)[5] = &arr2;
	//函数指针
	int(*pf)(int, int) = add;
	//int(*pf)(int, int) = &add;同上
	//函数指针数组
	int (*pff[5])(int, int);
	return 0;
}
