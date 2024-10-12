#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int con(int num1, int num2)
//函数
{
	if (num1 > num2)
		return num1;
	else
		return num2;
}
int main()
{
	int num1 = 0;
	int num2 = 0;
	int max = 0;
	//输入
	scanf("%d %d", &num1, &num2);
    //比大小
	max = con(num1, num2);
	//输出
	printf("%d\n", max);
	return 0;
}

/*int get_max(int x, int y)
{
	if (x > y)
		return x;
	else
		return y;
}

