#define _CRT_SECURE_NO_WARNINGS 1
//assert 与 const 的用法  模拟实现strcpy函数
#include<stdio.h>
#include<assert.h>//assert的头文件
void my_strcpy(char* dest, const char* src)
{
	assert(dest && src);//断言  确保指针的有效性
	while (*dest++ = *src++)
	{
		;
	}
}
int main()
{
	char arr[20] = { 0 };
	char* p = "hello";
	my_strcpy(arr, p);
	printf("%s", arr);
	return 0;
}