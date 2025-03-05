#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<errno.h>
#include<string.h>
//c语言的库函数在运行的时候，如果发生错误，就会将变量码存在一个变量中，这个变量是
//errno
//错误码是一些数字：1，2，3，4，5
//我们需要将错误码翻译成错误信息
// 




//int main()
//{
//	printf("%s\n", strerror(0));//头文件string.h
//	printf("%s\n", strerror(1));
//	printf("%s\n", strerror(2));
//	printf("%s\n", strerror(3));
//	printf("%s\n", strerror(4));
//	printf("%s\n", strerror(5));
//	return 0;
//}
int main()
{
	//打开文件
	FILE* pf = fopen("test.txt", "r");//"r"是只读模式
	if (pf == NULL)
	{
		printf("%s\n", strerror(errno));
		perror("fopen");//perror = printf + strerror
		//perror是直接打印错误信息，在打印错误信息前，会先打印自定义信息
		return 1;
	}
	//关闭文件
	fclose(pf);
	pf = NULL;
	return 0;
}