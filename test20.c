#define _CRT_SECURE_NO_WARNINGS 1
//for循环的知识点介绍
#include<stdio.h>
int main()
{
	int num = 0;
	//for（num = 0初始化;num<=10判断;num++调整）三者都可省略但不建议 若判断部分省略则为死循环
	//双元写法for( num1 = 0 , num2 = 0; num1<2 && num2<5 ; ++num1, num2++) 
	for (num = 0; num < 10; num++)//对于whlie循环的优点是不容易陷入死循环
		//建议控制变量采取前闭后开的写法
	{
		if (num == 5)
			continue;//遇到continue直接跳转到调整部分（num++）而while循环跳到判断部分
		//break也是同while循环一样直接结束所有的循环
		printf("%d", num);
		//num = 0;不可在for循环中改变变量 防止for循环失去控制
	} 
	return 0;
}



