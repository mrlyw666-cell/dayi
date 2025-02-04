#define _CRT_SECURE_NO_WARNINGS 1
//使用一维数组模拟实现二维数组
#include<stdio.h>
int main()
{
	int a[] = { 1 , 2 , 3 };
	int b[] = { 4 , 5 , 6 };
	int c[] = { 7 , 8 , 9 };
	int* arr[] = { a , b , c };
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		int j = 0;
		{
			for (j = 0; j < 3; j++)
			{
				printf("%d ", arr[i][j]);
			}
		}
		printf("\n");
	}
	return 0;
}



