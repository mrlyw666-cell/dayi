#define _CRT_SECURE_NO_WARNINGS 1
//题目名称：
//字符串左旋
//题目内容：
//实现一个函数，可以左旋字符串中的K个字符。
//例如：
//ABCD左旋一个字符得到BCDA
//ABCD左旋两个字符得到CPAB
#include<stdio.h>
#include<string.h>
//方法1
//void move(char arr[] , int k)
//{
//	int i = 0;
//	int len = strlen(arr);
//	for (i = 0; i < k; i++)
//	{
//		//移动1个 循环k次
//		char tmp = arr[0];
//		int j = 0;
//		for (j = 0; j < len - 1; j++)
//		{
//			arr[j] = arr[j + 1];
//		}
//		arr[len - 1] = tmp;
//	}
//}
//int main()
//{
//	char arr[20] = { 0 };
//	int k = 0;
//	scanf("%s %d", arr, &k);
//	move(arr, k);
//	printf("%s", arr);
//	return 0;
//}
//方法2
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
void move(char arr[], int k)
{
	int len = strlen(arr);
	k %= len;
	//逆左序
	reverse(arr, arr + k - 1);
	//逆右序
	reverse(arr + k, arr + len - 1);
	//逆序整体
	reverse(arr, arr + len - 1);
}
int main()
{
	char arr[20] = { 0 };
	int k = 0;
	scanf("%s %d", arr, &k);
	move(arr, k);
	printf("%s", arr);
	return 0;
}