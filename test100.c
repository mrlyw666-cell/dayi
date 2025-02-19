#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
//sizeof只关注占用内存的空间大小 单位是字节 不关系内存中存放的是什么
//sizeof是操作符
//strlen求字符串的长度 统计\0之前出现的字符的个数 一直找到\0才算结束 所以存在越界访问
//strlen是库函数
//数组名a单独放到sizeof()\strlen()括号的内部才代表的是整个数组 == &a   ， 其余情况数组名都是代表首元素的地址
int main()
{
	//一维数组
	int a[] = { 1,2,3,4 };
	printf("%d\n", sizeof(a));//16
	printf("%d\n", sizeof(a + 0));//a + 0 其实就是第一个元素的地址 是地址就是4/8字节
	printf("%d\n", sizeof(*a));//*a是数组的首元素 计算的是数组首元素的大小 单位是字节 ，4
	printf("%d\n", sizeof(a + 1));//a + 1是第二个元素的地址 是地址就是4/8字节
	printf("%d\n", sizeof(a[1]));//a[1]是第二个元素， 计算的是第二个元素的大小 4字节
	printf("%d\n", sizeof(&a));//&a是整个数组的地址，整个数组的地址也是地址 地址大小就是4/8字节
	//&a的类型 是数组指针  int (*)[4]
	printf("%d\n", sizeof(*&a));//*&a拿到的是整个数组的地址 跟sizeof(a) 一样大小16字节
	printf("%d\n", sizeof(&a + 1));//&a是整个数组的地址 +1 跳过整个数组 指向数组后面的空间 是一个地址就是4/8字节
	printf("%d\n", sizeof(&a[0]));//&a[0]是数组的首元素的地址 地址4/8字节
	printf("%d\n", sizeof(&a[0] + 1));//&a[0] + 1 是第二个元素的地址 4/8字节


	//字符数组
	char arr[] = { 'a' , 'b' , 'c' , 'd' , 'e' , 'f' };
	printf("%d\n", sizeof(arr));//arr单独放在sizeof内部 计算数组的大小 ，6
	printf("%d\n", sizeof(arr + 0));//arr + 0 是数组首元素的地址 4/8字节
	printf("%d\n", sizeof(*arr));//*arr是数组的首元素 计算的是数组首元素的大小 1字节
	printf("%d\n", sizeof(arr[1]));//arr[1]是数组的第二个元素大小1字节
	printf("%d\n", sizeof(&arr));//&arr是取出数组的地址， 数组的地址也是地址 ，是地址就是4/8字节
	printf("%d\n", sizeof(&arr + 1));//&arr + 1是跳过整个数组 指向后面的空间地址 4/8
	printf("%d\n", sizeof(&arr[0] + 1));//&arr[0] + 1 是数组的第二个元素的地址 4/8字节


	printf("%d\n", strlen(arr));//字符不是字符串 不知道\0在哪里 所以返回的是一个随机值
	printf("%d\n", strlen(arr + 0));//第一个元素的地址 同上 随机值
	//printf("%d\n", strlen(*arr));//strlen('a')->strlen(97) , strlen接受的是一个地址 所以形成非法访问--err
	//printf("%d\n", strlen(arr[1]));//同上形成非法访问 -- err
	printf("%d\n", strlen(&arr));//&arr虽然是数组的地址 但也是从数组的起始位置开始的 计算的还是随机值
	//类型char (*)[6]
	printf("%d\n", strlen(&arr + 1));// 跳过整个数组 但还是不知道\0的具体位置所以还是随机值
	printf("%d\n", strlen(&arr[0] + 1));//&arr[0] + 1是第二个元素的地址 字符串长度也是随机值


	char b[] = "abcdef";
	// a b c d e f \0 七个元素
	printf("%d\n", sizeof(b));//7   数组名单独放在sizeof内部，计算的数组的总大小 单位是字节
	printf("%d\n", sizeof(b + 0));// arr + 0 是数组的首元素的地址 4/8字节
	printf("%d\n", sizeof(*b));//数组首元素的地址 大小1字节
	printf("%d\n", sizeof(b[1]));//b[1]是数组的第二个元素 大小是1个字节
	printf("%d\n", sizeof(&b));//&b是数组的地址 地址就是4/8字节
	printf("%d\n", sizeof(&b + 1));//&b + 1 跳过的是整个数组的地址 指的是后面的空间地址是4/8字节
	printf("%d\n", sizeof(&b[0] + 1));//&b[0] + 1 是第二个元素的地址 4/8字节
	

	printf("%d\n", strlen(b));// b数组首元素的地址开始统计\0之前出现的字符个数 6个
	printf("%d\n", strlen(b + 0));// b + 0 是数组首元素的地址 同第一个结果 6
	//printf("%d\n", strlen(*b));//*b 是 'a' 传给strlen是一个的非法地址 造成非法访问 --err
	//printf("%d\n", strlen(b[1]));// b[1]是'b' 同上会造成非法访问--err
	printf("%d\n", strlen(&b));// 同1 ，结果6
	printf("%d\n", strlen(&b + 1));// &b + 1跳过整个数组的地址 自然会跳过\0 再统计字符串的长度就是随机值了
	printf("%d\n", strlen(&b[0] + 1));//&b[0] + 1是'b'的地址 从'b'开始统计字符串的长度 大小是5 


	const char* p = "abcdef";
	printf("%d\n", sizeof(p));//p是指针变量 大小4/8字节
	printf("%d\n", sizeof(p + 1));// p + 1是'b'的地址 是地址就是4/8字节
	printf("%d\n", sizeof(*p));//  *p是'a' 计算'a'的大小 是1字节
	printf("%d\n", sizeof(p[0]));//同上 1字节
	printf("%d\n", sizeof(&p));//&p是二级指针 指针就是4/8字节
	printf("%d\n", sizeof(&p + 1));//跳过p变量后的地址 是地址就是4/8字节
	printf("%d\n", sizeof(&p[0] + 1));//p[0]是'a' &p[0]是'a'的地址 + 1 就是'b'的地址 4/8字节


	printf("%d\n", strlen(p));// 求字符串的长度  6
	printf("%d\n", strlen(p + 1));//p + 1是'b'的地址 4/8字节
	//printf("%d\n", strlen(*p));// *p是'a' 非法访问 --err 
	printf("%d\n", strlen(p[0]));//同上 非法访问
	printf("%d\n", strlen(&p));//&p拿到的是这个p指针变量的起始地址 从这里开始求字符串长度完全是随机值 
	printf("%d\n", strlen(&p + 1));//跳过p变量的地址 开始求字符串长度也是随机值
	printf("%d\n", strlen(&p[0] + 1));//&p[0] + 1是'b'的地址 由此向后数字符串长度是5 


	//二维数组
	int c[3][4] = { 0 };
	printf("%d\n", sizeof(c));// 48  , 3*4*4
	printf("%d\n", sizeof(c[0][0]));//第一个元素的大小  4
	printf("%d\n", sizeof(c[0]));//c[0]是第一行的数组名 单独放在sizeof发内部 计算数组第一行的大小 4 * 4 = 16
	printf("%d\n", sizeof(c[0] + 1));//c[0]作为第一行的数组名 没有单独放在sizeof内部 没有取地址 表示的就是数组首元素的地址
	//就是c[0][0]的地址 c[0] + 1就是第一行第二个元素的地址 4/8字节
	printf("%d\n", sizeof(*(c[0] + 1)));// 由上面可知 是第二个元素 大小4字节
	printf("%d\n", sizeof(c + 1));//c是二维数组的数组名 表示首元素的地址 就是第一行的地址 c + 1就是第二行的地址
	//第二行的地址也是地址4/8字节
	//a 的类型 int (*)[4]
	printf("%d\n", sizeof(*(c + 1)));//c + 1是第二行的地址*(c+1)就是第二行 大小16
	printf("%d\n", sizeof(&c[0] + 1));// &c[0]是第一行的地址 +1就是第二行的地址 大小4/8
	printf("%d\n", sizeof(*(&c[0] + 1)));//对第二行解引用 得到的就是第二行 大小16
	printf("%d\n", sizeof(*c));// c表示首元素的地址 也就是第一行的地址 *c就是第一行 计算的是第一行的大小 16
	//*c -- *(c + 0 ) --a[0]
	printf("%d\n", sizeof(c[3]));// 16 类型int[4]
	//如果数组存在第四行 c[3]就是第四行的数组名 单独放在sizeof内部就是第四行的大小
	//没有第四行 在代码编译的时候就会通过类型计算 也就是sizeof(int [4]) 在运行前都计算完了 在形成的时候就不会越界访问
	
	//类似于
	int a = 10;
	printf("%d\n", sizeof(int));
	return 0;
}