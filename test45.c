#define _CRT_SECURE_NO_WARNINGS 1
//编写一个函数 reverse_string(char* string)
//实现：将参数字符串中的字符反向排列，不是逆序打印。
#include<stdio.h>
#include<string.h>
void reverse_string(char* arr)
{
	int left = 0;
	int right = strlen(arr) - 1;
	while (left < right)
	{
		char tmp = *(arr + left);
		*(arr+left) = *(arr + right);
		*(arr + right) = tmp;
		left++;
		right--;
	}
}
int main()
{
	char arr[] = { "abcdef" };
	reverse_string(arr);
	printf("%s", arr);
	return 0;
}


