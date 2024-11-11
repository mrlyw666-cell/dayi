#define _CRT_SECURE_NO_WARNINGS 1
//在不创建临时变量的情况之下**  求出字符串的长度
//本质函数的递归
#include<stdio.h>
//strlen的本质↓
int my_strlen(char* arr)
{
	if (*arr != '\0')//必要条件1
	{
		return 1 + my_strlen(arr + 1);//必要条件2
		//字符指针arr+1就是向后面跳一个字符
		//拓宽；整形指针+1就是像后面跳一个整形即四个字节
	}
	else
		return 0;

}

int main()
{
	char arr[] = { "UJN" };
	//数组名就是数组首个元素的地址
	//这里arr是U的地址
	int len = my_strlen(arr);
	//此函数就是写出strlen库函数的本质

	printf("%d", len);
	return 0;
}



