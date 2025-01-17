#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
struct book
{
	char name[30];
	char author[30];
	int price;
};
void test(struct book* p)
{
	printf("%s %s %d\n", (*p).name, (*p).author, (*p).price);
	printf("%s %s %d\n", p->name, p->author, p->price);
	//结构体只是指针->成员名
}
int main()
{
	struct book b1 = { "三国演义", "罗贯中", 66 };
	struct book b2 = { "红楼梦","曹雪芹", 55 };
	printf("%s %s %d\n", b1.name, b1.author, b1.price);
	printf("%s %s %d\n", b2.name, b2.author, b2.price);
	//结构体变量.成员名
	test(&b1);
	return 0;
}



