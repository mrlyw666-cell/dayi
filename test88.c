#define _CRT_SECURE_NO_WARNINGS 1
//数组指针再二维数组传参中的作用
#include<stdio.h>
void print(int(*p)[4], int r, int c)
{
	int i = 0;
	for (i = 0; i < r; i++)
	{
		int j = 0;
		for (j = 0; j < c; j++)
		{
			printf("%d ", (*(p + i))[j]);
		}
		printf("\n");
	}
}
int main()
{
	int arr[3][4] = { {1, 2 ,3, 4}, {2 , 3 , 4 , 5 },{3 ,4 , 5 , 6} };
	print(arr, 3, 4);
	//二维数组的数组名是第一行全部元素地址
	return 0;
}
