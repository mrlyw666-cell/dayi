#define _CRT_SECURE_NO_WARNINGS 1
//打印乘法口诀表(函数)
/*
思路：
1. 设计函数原型，不需要返回值，参数N表示乘法口诀表总共有多少行
2. 设定两个循环，外层循环控制总共有多少行
			 内层循环控制每行有多少个表达式以及表达式中的内容
*/
#include<stdio.h>
void PrintMulTable(int n)
{
	int num1 = 0;
	int num2 = 0;
	for (int num1 = 1; num1 <= n; num1++)
	{
		for (int num2 = 1; num2 <= num1; num2++)
		{
			printf("%d*%d=%2d  ", num2, num1, num2 * num1);
		}
		printf("\n");
	}
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	PrintMulTable(n);
	return 0;

}
	







