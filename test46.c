#define _CRT_SECURE_NO_WARNINGS 1
//写一个递归函数 输入一个非负整数 计算他每一位的数字之和
#include<stdio.h>
int digitsum(int num)
{
	if (num > 9)
		return digitsum(num / 10) + num % 10;
	else
		return num;

}
int main()
{
	int num = 0;
	scanf("%d", &num);
	int sum = digitsum(num);
	printf("%d", sum);
	return 0;
}



