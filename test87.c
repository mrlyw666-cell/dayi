#define _CRT_SECURE_NO_WARNINGS 1
//字符指针数组
#include<stdio.h>
int main()
{
	/*const char* arr[4] = { "abcd" , "ujn" , "hello" , "world" };
	int i = 0;
	for (i = 0; i < 4; i++)
	{
		printf("%s\n", arr[i]);
	}*/
	int arr[10] = { 1, 2, 3 , 4, 5, 6, 7, 8, 9, 10 };
	int(*p)[10] = &arr;
	////意思是p是arr数组的地址 数组中有10个元素 类型是int
	////数组名是数组首个元素的地址
	////&数组名是数组的地址
	////数组首元素的地址和数组地址值是一样的 但是意义不一样
	//printf("%p\n", arr);//类型int*
	//printf("%p\n", arr + 1);//4
	//printf("%p\n", &arr[0]);//类型int*
	//printf("%p\n", &arr[0] + 1);//4
	//printf("%p\n", &arr);//类型int(*)[10]
	//printf("%p\n", &arr + 1);//40
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		printf("%d ", (*p)[i]);
	}
	return 0;
}