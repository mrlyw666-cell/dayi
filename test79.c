#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<assert.h>
void my_strcpy(char* arr1,const char* arr2)
{
	assert(arr1 != NULL);
	assert(arr2 != NULL);
	//assert(arr1 && arr2);两种表达是等价的
	while (*arr1++ = *arr2++)
	{
		;
	}
}
int main()
{
	char arr1[20] = { 0 };
	char arr2 [] = "UJN";
	my_strcpy(arr1, arr2);
	printf("%s", arr1);
	return 0;
}

//int main()
//{
//	//const修饰指针变量的时候
//	const int num = 10;//虽然num被const修饰 但还能被&num 修改num的值
//	int* p = &num;
//	int n = 1000;
//	//1 const 放在*的左边 const修饰的是指针指向的内容 表示的指针指向的内容
//	//不能通过指针来改变了 但是指针变量本身可以修改
//	const int* p = &num;
//	//int const * p = &num;
//	*p = 20;//错误不能修改
//	p = &n; //可以修改
//	//2 const 放在*的右边 const修饰的指针变量本身 表示指针变量的本身的内容不能被修改
//	//但是指针指向的内容 可以通过指针来改变
//	int* const p = &num;
//	*p = 20;//可以修改
//	p = &n; //错误不可以被修改
//	return 0;
//}