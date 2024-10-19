#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
void test()
{	//static int num2 = 0;
	//普通的局部变量是放在栈桥区的 进入作用域创建 出来释放(销毁)
	//但是static修饰局部变量后 这种变量就放在了静态区 创建好后 直到程序结束后才会被释放
	//被static修饰不影响作用域但是生命周期边长了
	//全局变量被static修饰外部连接属性（extern）就变成了内部连接属性 只能在源文件的内部使用
	//全局变量被static修饰后作用域变小了
	int num2 = 0;
	num2++;
	printf("%d\n", num2);

}
int main()
{
	int num1 = 0;
	while (num1<10)
	{
		test();
			num1++;
	}
	return 0;
}




