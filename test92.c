#define _CRT_SECURE_NO_WARNINGS 1
//qsort函数
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//比较函数
//int cmp_int(const void* e1, const void* e2)
//{
//	return (*(int*)e1) - (*(int*)e2);
//}
//void test1()
//{
//	int arr[] = { 9,8,7,6,5,4,3,2,1 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), cmp_int);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
struct stu
{
	char name[20];
	int age;
};
//比较函数
int cmp_name(const void* e1, const void* e2)
{
	return strcmp(((struct stu*)e1)->name, ((struct stu*)e2)->name);
}
//比较函数
//int cmp_age(const void* e1, const void* e2)
//{
//	return ((struct stu*)e1)->age - ((struct stu*)e2)->age;
//}
void test2()
{
	struct stu s[3] = { {"zhangsan",55}, {"lisi",33}, {"wangwu", 44} };
	int sz = sizeof(s) / sizeof(s[0]);
	qsort(s, sz, sizeof(s[0]), cmp_name);
	//qsort(s, sz, sizeof(s[0]), cmp_age);
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		printf("%s ", s[i].name);
	}
}
int main()
{
	//test1();
	test2();
	return 0;
}
//void qsort(void* base,//待排序数组的起始地址
//			size_t num,//元素的个数
//			size_t width,//一个元素的大小
//			int (*cmp)(const void* e1, const void* e2))//两个元素的比较函数

