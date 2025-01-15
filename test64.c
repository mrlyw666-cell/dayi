#define _CRT_SECURE_NO_WARNINGS 1
//前置++与后置++的区别
#include<stdio.h>
int main()
{
	int a = 10;
	int b = a++;
	printf("%d %d\n", a , b);
	return 0;
}
/*void test(int b)
{
	printf("%d \n", b);
}
int main()
{
	int a = 10;
	test(a++);
	printf("%d \n", a);
	return 0;
}
*/
/*int main()
{
	int a = 10;
	int b = ++a;
	printf("%d %d\n", a , b);
	return 0;
}
*/
/*void test(int b)
{
	printf("%d \n", b);
}
int main()
{
	int a = 10;
	test(++a);
	printf("%d \n", a);
	return 0;
}*/


