#define _CRT_SECURE_NO_WARNINGS 1
//运用函数的递归
//输入1234 输出1 2 3 4
#include<stdio.h>
void Print(int num)
{
	if (num > 9)
	//必要条件1；限制条件
	{

		Print(num / 10);
		//必要条件2；越来越接近限制条件
	}

	printf("%d ", num % 10);


}
int main()
{
	int num = 0;
	scanf("%d", &num);
	Print(num);

	return 0;
}

















