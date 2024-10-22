#define _CRT_SECURE_NO_WARNINGS 1
//把三个整数按照从小到大排列
#include <stdio.h>
int main()
{
    int a = 2;
    int b = 3;
    int c = 1;
    scanf("%d%d%d", &a, &b, &c);//a=2 b=3 c= 4
    if (a < b)
    {
        int tmp = a;
        a = b;//a=3
        b = tmp;//b=2
    }
    if (a < c)
    {
        int tmp = a;
        a = c;//a=4
        c = tmp;//c=3
    }
    if (b < c)
    {
        int tmp = b;
        b = c;//b=3
        c = tmp;//c=2
    }
    printf("a=%d b=%d c=%d\n", a, b, c);// 4 3 2
    return 0;
}


