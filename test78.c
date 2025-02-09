#define _CRT_SECURE_NO_WARNINGS 1
//debug学习中  完美代码案例 模拟实现strlen函数
#include<stdio.h>
#include<assert.h>
//拓展 size_t 等价于 unsigned int(strlen的返回值)
size_t my_strlen(const char* arr)
{
	size_t count = 0;
	assert(arr);
	while (*arr++ != '\0')
	{
		count++;
	}
	return count;
}
int main()
{
	char arr[] = "abcdef";
	printf("%d", my_strlen(arr));
	return 0;
}