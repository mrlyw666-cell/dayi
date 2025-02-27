#define _CRT_SECURE_NO_WARNINGS 1
//有序二维数组中查找数字
#include<stdio.h>
int main()
{
	int arr[3][3] = { 1 , 2 ,3 ,4, 5 ,6 ,7, 8,9 };
	int k = 0;
	scanf("%d", &k);
	int x = 0;
	int y = 2;
	int flag = 0;
	while (x <= 2 && y >= 0)
	{
		if (arr[x][y] > k)
		{
			y--;
		}
		else if (arr[x][y] < k)
		{
			x++;
		}
		else
		{
			flag = 1;
			break;
		}
	}
	if (flag == 1)
	{
		printf("找到了 下标是%d %d", x, y);
	}
	else
	{
		printf("没找到");
	}
	return 0;
}