#define _CRT_SECURE_NO_WARNINGS 1
//string里的库函数:strlen strcat strcmp strtok(模拟实现)
#include<assert.h>
#include<stdio.h>
#include<string.h>
//模拟实现strlen函数(求字符串的长度)
//方法1
//int my_strlen(const char* str)
//{
//	assert(str);
//	int count = 0;
//	while (*str)
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//方法2  递归
//int my_strlen(const char* str)
//{
//	assert(str);
//	if (*str)
//	{
//		return 1 + my_strlen(str + 1);
//	}
//	else
//	{
//		return 0;
//	}
//}
//方法3  指针-指针
//int my_strlen(const char* str)
//{
//	assert(str);
//	const char* strart = str;
//	while (*str)
//	{
//		str++;
//	}
//	return str - strart;
//}
//int main()
//{
//	char str[] = "abcdef";
//	int ret = my_strlen(str);
//	printf("%d ", ret);
//	return 0;
//}



//实现strcat(字符串增加)
//char* my_strcat(char* dest, const char* src)
//{
//	assert(dest && src);
//	char* ret = dest;
//	//找到目标空间的\0
//	while (*dest)
//	{
//		dest++;
//	}
//	while (*dest = *src)
//	{
//		dest++;
//		src++;
//	}
//	return ret;
//}
//int main()
//{
//	char arr[30] = "hello ";
//	my_strcat(arr, "world");
//	printf("%s", arr);
//	return 0;
//}


//实现strcmp(字符串比较)
//int my_strcmp(const char *arr1,const char* arr2)
//{
//	assert(arr1 && arr2);
//	while (*arr1 == *arr2)
//	{
//		if (*arr1 == '\0')
//		{
//			return 0;
//		}
//		arr1++;
//		arr2++;
//	}
//	/*if (*arr1 > *arr2)
//	{
//		return 1;
//	}
//	else
//	{
//		return -1;
//	}*/
//	return *arr1 - *arr2;
//	//字符减字符看的是ASCII值
//}
//int main()
//{
//	char arr1[] = "abcde";
//	char arr2[] = "abcda";
//	//在vs环境下strcmp函数返回 1 0 -1
//	int ret = my_strcmp(arr1, arr2);
//	printf("%d", ret);
//	return 0;
//}


//实现strstr函数(一个字符串里是否包含另一个字符串)
//char* my_strstr(const char* str1, const char* str2)
//{
//	assert(str1 && str2);
//	if (*str1 == '\0')
//	{
//		return (char*)str1;
//	}
//	const char* s1 = str1;
//	const char* s2 = str2;
//	const char* cp = str1;
//	while (*cp)
//	{
//		s1 = cp;
//		s2 = str2;
//		while (s1 != '\0' && s2 != '\0' && *s1 == *s2)
//		{
//			s1++;
//			s2++;
//		}
//		if (*s2 == '\0')
//		{
//			return (char*)cp;
//		}
//		cp++;
//	}
//	return NULL;
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "def";
//	char * ret = my_strstr(arr1, arr2);
//	printf("%s", ret);
//	return 0;
//}

//strtok函数
int main()
{
	char arr[] = "1783235753@qq.com";
	char* p = "@.";
	char buf[20] = { 0 };//备份防止字符串被改
	strcpy(buf, arr);
	char* ret = NULL;
	for (ret = strtok(buf, p); ret != NULL; ret = strtok(NULL, p))
	{
		printf("%s\n", ret);
	}
	return 0;
}