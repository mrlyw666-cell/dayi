#define _CRT_SECURE_NO_WARNINGS 1
//两个有序数组的合并
#include<stdio.h>
int main()
{
	int m = 0;
	int n = 0;
	scanf("%d %d", &m, &n);
	int arr1[1000];
	int arr2[1000];
	int arr3[1000];
	int i = 0;
	//输入
	for (i = 0; i < m; i++)
	{
		scanf("%d", &arr1);
	}
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr2);
	}
	//合并
	int k = 0;
	int j = 0;
	while (i < m && j < n)
	{
		if (arr1[i] < arr2[j])
		{
			arr3[k] = arr1[i];
			k++;
			i++;
		}
		else
		{
			arr3[k] = arr2[j];
			k++;
			j++;
		}
	}
	if (i == m)
	{
		while (j < n)
		{
			arr3[k] = arr2[j];
			k++;
			j++;
		}
	}
	else
	{
		while (i < m)
		{
			arr3[k] = arr2[i];
			k++;
			i++;
		}
	}
	//打印
	for (k = 0; k < n + m; k++)
	{
		printf("%d ", arr3[k]);
	}
	return 0;
}