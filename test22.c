#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
int main()
{
	char password[20] = { 0 };
	int ch = 0;
	printf("请输入密码");
	scanf("%s", password);//数组名本来就是地址所以不用&取地址
	//消除\n 以及清理缓存区
	//getchar是获得一个字符只能获得一个
	//putchar则为输出一个字符 具体看CSDN
	while(getchar() != '\n')
	{
		;
	}
	printf("请输入密码(Y/N)");
	ch = getchar();
	if (ch == 'Y')
		printf("确认成功");
	else
		printf("确认失败");

	return 0;
}




