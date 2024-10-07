#define _CRT_SECURE_NO_WARNINGS 1
#include<string.h>
#include<stdio.h>
int main()
{
	char ch1[] = { 'a','b','c' };
	char ch2[] = "abc";
	int len1 = strlen(ch1); 
	int len2 = strlen(ch2);
	printf("%d\n", len1);
	printf("%d\n", len2);
	return 0;



}







