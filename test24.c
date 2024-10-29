#define _CRT_SECURE_NO_WARNINGS 1
//二分查找(折半查找)
#include<stdio.h>
int main()
{
	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
	int num = 7;//被查找的数
	int left = 0;
	int right = 9;
	int flag = 0;
	while (left <= right)
	{
		int mid = (left + right) / 2;//找出中间元素的小标
		if (arr[mid] > num)
		{
			right = mid - 1;

		}
		else if (arr[mid] < num)
		{
			left = mid + 1;
		}
		else
		{
			printf("找到了，下标是:%d", mid);
			flag = 2;
			break;
		}

	}
	if (flag == 0)
		printf("找不到");
	return 0;
}




