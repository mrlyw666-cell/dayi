#define _CRT_SECURE_NO_WARNINGS 1
//倒置字符串 例如 i like ujn 倒置后 ujn like i
#include<string.h>
#include<stdio.h>
void reverse(char* left, char* right)
{
	while (left < right)
	{
		char tmp = *left;
		*left = *right;
		*right = tmp;
		left++;
		right--;
	 }
}
int main()
{
	char arr[100] = { 0 };
	//输入
	gets(arr);
	int len = strlen(arr);
	//逆序字符串
	reverse(arr, arr + len - 1);
	//倒置每一个单词
	char* cur = arr;
	while (*cur) 
	{
		while(*cur)
		{
			char* start = cur;
			while (*cur != ' ' && *cur != '\0')
			{
				cur++;
			}
			reverse(start, cur - 1);
			if (*cur != '\0');
			cur++;
		}
	}
	//打印
	printf("%s", arr);
	return 0;
}
