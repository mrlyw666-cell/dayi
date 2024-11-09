#define _CRT_SECURE_NO_WARNINGS 1
//调用函数进行二分查找
#include<stdio.h>
int binary_search(int arr[], int num1, int sz)
{
	int left = 0;
	int right = sz - 1;
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] < num1)
		{
			left = mid + 1;
		}
		else if (arr[mid] > num1)
		{
			right = mid - 1;

		}
		else
		{
			return mid;
		}
	}

		return -1;
}
int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int num1 = 8;
	//下面计算数组元素的个数 也可以用常量表示(10)
	//注意这里不能用strlen strlen是用来求字符串长度的 头文件是string.h
	int sz = sizeof(arr) / sizeof(arr[0]);
	//sizeof(arr)计算数组的大小 单位是字节 本数组是40
	//sizeof(arr[0]) 计算数组第一个元素的大小 单位是字节 一个元素大小是4
	int num2 = binary_search( arr , num1, sz);
	if (-1 == num2)
	{
		printf("没找到");
	}
	else
	{
		printf("找到了他的下标是%d", num2);

	}
	return 0;
}


















