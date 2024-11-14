#define _CRT_SECURE_NO_WARNINGS 1
//运用函数递归求斐波那契数列的第num个数并且求出3的重复次数
#include<stdio.h>
int count = 0;
int fib(int num)
{
	if (num == 3)
		count++;
	if (num <= 2)
		return 1;
	else
	{
		return fib(num - 1) + fib(num - 2);
	}

}

int main()
{
	int num = 0;
	scanf("%d", &num);
	int ret = fib(num);
	printf("%d\n", ret);
	printf("count=%d", count);
	return 0;
}





