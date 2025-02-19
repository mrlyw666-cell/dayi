#define _CRT_SECURE_NO_WARNINGS 1
//字符串旋转结果
//写一个函数，判断一个字符串是否为另外一个字符串旋转之后的字符串。
//例如：给定s1 = AABCD和s2 = BCDAA，返回1
//给定s1 = abcd和s2 = ACBD，返回0.
//AABCD左旋一个字符得到ABCDA
//AABCD左旋两个字符得到BCDAA
//AABCD右旋一个字符得到DAABC
#include<stdio.h>
#include<string.h>
//方法1
//void move(char s1[], int k, int len)
//{
//	int i = 0;
//	for (i = 0; i < k; i++)
//	{
//		char tmp = s1[0];
//		int j = 0;
//		for (j = 0; j < len - 1; j++)
//		{
//			s1[j] = s1[j + 1];
//		}
//		s1[len - 1] = tmp;
//	}
//}
//int left_move(char s1[], char s2[])
//{
//	int len1 = strlen(s1);
//	int len2 = strlen(s2);
//	if (len1 != len2)
//	{
//		return 0;
//	}
//	int i = 0;
//	for (i = 0; i < len1; i++)
//	{
//		move(s1, 1, len1);
//		if (strcmp(s1, s2) == 0)
//		{
//			return 1;
//		}
//	}
//	return 0;
//}
//int main()
//{
//	char s1[20] = { "AABCD" };
//	char s2[20] = { "BCDAA" };
//	int ret = left_move(s1, s2);
//	if (ret == 1)
//	{
//		printf("是");
//	}
//	else
//	{
//		printf("不是");
//	}
//	return 0;
//}
//方法2
int left_move(char s1[], char s2[])
{
	int len1 = strlen(s1);
	int len2 = strlen(s2);
	if (len1 != len2)
	{
		return 0;
	}
	strncat(s1, s1, len1);
	if (strstr(s1, s2) != NULL)
		return 1;
	else
		return 0;
}
int main()
{
	char s1[20] = { "AABCD" };
	char s2[20] = { "BCDAA" };
	int ret = left_move(s1, s2);
	if (ret == 1)
	{
		printf("是");
	}
	else
	{
		printf("不是");
	}
	return 0;
}

//strstr函数的介绍
//int main()
//{
//	//在arr1中查找arr2是否存在
//	//如果存在则返回arr2在arr1中的地址
//	//如果不存在则返回NULL
//	char arr1[] = "abcdefgh";
//	char arr2[] = "cdef";
//	char* ret = strstr(arr1, arr2);
//	if (ret == NULL)
//	{
//		printf("NO");
//	}
//	else
//	{
//		printf("%s", ret);
//	}
//	return 0;
//}
//strncat函数的介绍
//int main()
//{
//	char arr[20] = { "hello " };
//	strncat(arr, "world", 5);
//	printf("%s", arr);
//	return 0;
//}