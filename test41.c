#define _CRT_SECURE_NO_WARNINGS 1
//运用函数递归解决汉诺塔问题
#include<stdio.h>
void move(int num, char X, char Y)
//move函数要在前来定义否则hanoi函数调用时会显示move函数未定义
{
	printf("将第%d个盘子从%c移动到%c\n", num, X, Y);
}
void hanoi(int num, char X, char Y, char Z)
{
	if (num == 1)
		move(num, X, Z);//只有一个的时候直接移动由A到C
	else
	{
		hanoi(num - 1, X, Z, Y);//num-1个盘子从A移动到B
		move(num, X, Z);//将最下面的盘子移动到C
		hanoi(num - 1, Y, X, Z);//num-1个盘子从B移动到C

	}
}
int main()
{
	int num = 0;//移动盘子的个数
	scanf("%d", &num);
	hanoi(num, 'A', 'B', 'C');
	return 0;
}















