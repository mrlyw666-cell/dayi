#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//while循环的介绍
/*int main()
{
	int num = 0;
	while (num < 10)
	{
		printf("%d", num);
			num++;
	}
	return 0;
}*/

/*int main()
{
	int num = 0;
	while (scanf("%d", &num) != 0)//多行输入
	{
		printf("%d", num);

	}
	return 0;
}*/

/*int main()
{
	int num = 0;
	while (num < 10)
	{
		printf("%d", num);
		num++;
		if( num == 5 )//注：==与=不一样
		break;//continue
		//其实在循环中遇到break 就停止后期所有的循环 直接终止循环
		//continue用于终止本次循环 也就是本次循环后边的代码不会执行 而是直接跳转到while语句的判断部分进入下一次循环的入口判断
	}
	return 0;
}*/
//do while 循环的介绍 
//特点是循环至少执行一次(先执行一次再判断)
int main()
{
	int num = 0;
	do
	{
		printf("%d", num);
		if (num == 5)//改成num==0 还能打印出来0 因为先执行一次
			break;//break直接终止 continue跳到while的判断部分同while循环
		num++;
	} while (num < 10);
		return 0;
}



