#define _CRT_SECURE_NO_WARNINGS 1
//冒泡排序:对一组整数进行排序 目标是升序
// 思想:两两元素比较 有可能需要交换
#include<stdio.h>
void sort(int arr[], int sz)
{
	int i = 0;//趟数
	for (i = 0; i < sz - 1; i++)
	{
		int j = 0;//比较次数
		for (j = 0; j < sz - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
		}
	}

}
int main()
{
	int arr[] = { 5, 6 , 1 ,3 ,4 , 9 , 8, 6, 2 ,0 };
	//要被排序的数组
	int sz = sizeof(arr) / sizeof(arr[0]);
	//sz-1为趟数 前面都交换完了 最后一个不用再调整了
	sort(arr, sz);
	int i = 0;//整型数组一次只能打印一个元素
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}












