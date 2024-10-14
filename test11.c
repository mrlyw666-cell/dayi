#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#define max(x,y)  (x>y?x:y)//含义：如果x>y则输出x反之为y
//define能定义宏/符号 这里定义的宏（两括号之间是两个空格）
int main()
{
	int num1 = 0;
	int num2 = 0;
	scanf("%d %d", &num1, &num2);
	int max = (num1, num2);
	printf("%d\n", max);
	return 0;
}











