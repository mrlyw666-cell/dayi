#define _CRT_SECURE_NO_WARNINGS 1
//编写一个函数 reverse_string(char* string)（递归实现）
//实现：将参数字符串中的字符反向排列，不是逆序打印。
#include<stdio.h>
#include<string.h>
void reverse_string(char* arr)
{
	int len = strlen(arr);
	char tmp = *arr;
	*arr = *(arr + len - 1);
	*(arr + len - 1) = '\0';//屏蔽最后一个字符防止再次参与交换
	if (strlen(arr + 1) >= 2)//字符少于两个时没有必要再交换否则死递归
	{
		reverse_string(arr + 1);
	}
	*(arr + len - 1) = tmp;//交换最后一个字符
}
int main()
{
	char arr[] = { "abcdef" };
	reverse_string(arr);
	printf("%s", arr);
	return 0;
}

