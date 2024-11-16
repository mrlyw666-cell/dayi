#define _CRT_SECURE_NO_WARNINGS 1
//用函数的递归求解青蛙跳台问题
#include<stdio.h>
int func(int num)
{
	if (num == 1)
		return 1;
	else if (num == 2)//与斐波那契数列的不同就在这里
		return 2;//当num == 2时等于2而不是1从而影响后面一系列值
	else
		return func(num - 1) + func(num - 2);
}
int main()
{
	int num = 0;
	scanf("%d", &num);
	int ret = func(num);
	printf("%d", ret);
	return 0;
}



