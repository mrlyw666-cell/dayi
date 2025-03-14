#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<string.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	printf("打开文件成功\n");
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//字符输出函数fputc（输入到文件里面） 一次只能输出一个字符
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	char ch = 0;
//	for (ch = 'a'; ch <= 'z'; ch++)
//	{
//		fputc(ch, pf);
//	}
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//字符输入函数fgetc（从文件里输出来） 一次只能输出一个字符
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 26; i++)
//	{
//		char ch = fgetc(pf);
//		printf("%c ", ch);
//	}
//	return 0;
//}
//字符串输出一行数据的函数fputs（写入到文件里）
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写入数据
//	fputs("abcdef", pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//字符串输入函数fgets（从文件里输出来）
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	char str[20] = { 0 };
//	fgets(str, 5, pf);
//	printf("%s", str);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//fprint格式化写入文件
//typedef struct stu 
//{
//	char name[20];
//	int age;
//	double score;
//}stu;
//int main()
//{
//	//stu s = { "张三", 18 , 95.66 };
//	int a = 10;
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//格式化写入文件
//	//fprintf(pf, "%s %d %lf", s.name, s.age, s.score);
//	fprintf(pf, "%d", a);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//fscanf格式化的读取文件
//typedef struct stu
//{
//	char name[20];
//	int age;
//	double score;
//}stu;
//int main()
//{
//	stu s = { 0 };
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fscanf(pf, "%s %d %lf", s.name, s.age, s.score);
//	printf("%s %d %lf", s.name, s.age, s.score);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//stdin(标准输入(键盘))
//stdout(标准输出(屏幕))
//stderr(标准错误(屏幕))
//typedef struct stu
//{
//	char name[20];
//	int age;
//	double score;
//}stu;
//int main()
//{
//	stu s = { 0 };
//	//fscanf(stdin, "%s %d %lf\n", s.name, &s.age, &s.score);
//	//fprintf(stdout, "%s %d %lf\n", s.name, s.age, s.score);
//	int ch = fgetc(stdin);
//	fputc(ch, stdout);
//	return 0;
//}
//二进制读写函数：fwrite
//typedef struct stu
//{
//	char name[20];
//	int age;
//	double score;
//}stu;
//int main()
//{
//	stu s = { "张三", 18 , 95.66 };
//	FILE* pf = fopen("test.txt", "wb");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	//写文件
//	fwrite(&s, sizeof(stu), 1, pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}
//二进制读的函数fread
typedef struct stu
{
	char name[20];
	int age;
	double score;
}stu;
int main()
{
	stu s = { 0 };
	FILE* pf = fopen("test.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen");
		return 1;
	}
	fread(&s, sizeof(stu), 1, pf);
	printf("%s %d %lf\n", s.name, s.age, s.score);
	fclose(pf);
	pf = NULL;
	return 0;
}