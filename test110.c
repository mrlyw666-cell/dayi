#define _CRT_SECURE_NO_WARNINGS 1
//宏
#include<stdio.h>
//int main()
//{
//	printf("%s\n", __FILE__);	
//	printf("%s\n", __LINE__);
//	printf("%s\n", __DATE__);
//	printf("%s\n", __TIME__);
//	//printf("%d\n", __STDC__);
//	printf("%s\n", __FUNCTION__);
//	return 0;
//}
//#define CASE break;case
//int main()
//{
//	int n = 0;
//	switch (n)
//	{
//	case 1:
//	CASE 2 :
//	CASE 3 :
//	CASE 4 :
//	;
//	}
//	return 0;
//}
//
//#define SQUAR(x) x * x
//int main()
//{
//	printf("%d\n", SQUAR(5));
//	printf("%f\n", SQUAR(5.0));
//	return 0;
//}
//#define SQUAR(x) ((x) * (x))
//int main()
//{
//	printf("%d\n", SQUAR(5 + 1));
//	printf("%lf\n", SQUAR(5.0));
//	return 0;
//
//#define PRINT(format, x) printf("the value of "#x" is "format"\n", x)
//int main()
//{
//	int a = 10;
//	PRINT("%d", a);
//	//printf("the value of a is %d\n", a);
//	int b = 20;
//	//printf("the value of b is %d\n", b);
//	return 0;
//}
//#define CAT(x,y) x##y
//int main()
//{
//	int class111 = 666;
//	printf("%d\n", CAT(class, 111));
//	return 0;
//}
//#define MAX(a,b) ((a)>(b)?(a):(b))
////宏的效率高于函数，并且不受类型的限制
//int max(int x, int y)
//{
//	return x > y ? x : y;
//}
//int main()
//{
//	int m = MAX(6, 3);
//	printf("%d\n", m);
//	m = max(6, 3);
//	printf("%d\n", m);
//	return 0;
//}
//#define MALLOC(num , type) (type*)malloc(num*sizeof(type))
//int main()
//{
//	int* p1 = (int*)malloc(10 * sizeof(int));
//	int* p2 = MALLOC(10, int);
//	return 0;
//}
//#undef删除一条宏
//#define MAX 100
//int main()
//{
//	printf("%d\n", MAX);
//#undef MAX
//	printf("%d\n", MAX);
//	return 0;
//}
//#define PRINT
//int main()
//{
//#ifdef PRINT//如果PRINT被定义就为真 不管PRINT是不是0
//	printf("hehe\n");
//#endif
//	return 0;
//}
//#define M 4
//int main()
//{
//#if M ==1
//	printf("hehe\n");
//#elif M ==5
//	printf("haha\n");
//#else
//	printf("heihei\n");
//#endif
//	return 0;
//}
#define MAX
int main()
{
#if defined(MAX)
	printf("haha\n");
#endif
#ifndef Max
	printf("heihei");
#endif
	return 0;
}