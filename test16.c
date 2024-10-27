#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
struct Stu
{
	char name[20];
	char sex[5];
	int age;
};
void print(struct Stu* ps)
{
	printf("%s %s %d\n", (*ps).name, (*ps).sex, (*ps).age);
}


int main()
{
	struct Stu a1 = { "张三", "男", 20 };
	struct Stu a2 = { "如花", "女", 18 };
	print(&a1);
	return 0;

}
