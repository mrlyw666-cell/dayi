#define _CRT_SECURE_NO_WARNINGS 1
//枚举  联合
#include<stdio.h>
//枚举
//enum sex
//{
//	male,
//	female,
//	sercert,
//};
//enum color
//{
//	green,
//	red = 5,
//	blue,
//	black,
//	yellow,
//	pink,
//
//};
////枚举一般与swich语句连用
//int main()
//{
//	enum sex s = male;
//	printf("%d\n", s);
//	printf("%d\n", male);
//	printf("%d\n", female);
//	printf("%d\n", sercert);
//
//	printf("%d\n", green);
//	printf("%d\n", red);
//	printf("%d\n", blue);
//	printf("%d\n", black);
//	printf("%d\n", yellow);
//	printf("%d\n", pink);
//	return 0;
//}

//联合
union un
{
	char a;
	int b;
};
union un2
{
	char a[5];//5字节
	int b;//4字节  
	//最大对齐数是4 但是空间内存占用的是5 不是最大对齐数的整数倍 所以到进行内存对齐到8
};
union un3
{
	short a[7];//14
	int b;//4  
	//最大对齐数是4 但14不是4的这个数倍 所以要内存对齐到16
};
int main()
{
	union un u;
	union un2 u2;
	union un3 u3;
	printf("%d\n", sizeof(u));//4
	printf("%p\n", &u);
	printf("%p\n", &u.a);
	printf("%p\n", &u.b);
	printf("%d\n", sizeof(union un2));//8
	printf("%p\n", &u2);
	printf("%p\n", &u2.a);
	printf("%p\n", &u2.b);
	printf("%d\n", sizeof(union un3));//16
	printf("%p\n", &u3);
	printf("%p\n", &u3.a);
	printf("%p\n", &u3.b);
	return 0;
}