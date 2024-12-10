#define _CRT_SECURE_NO_WARNINGS 1
/*【问题描述】
如果一个数 p 是个质数，同时又是整数 a 的约数，则 p 称为 a 的一个质因数。

请问， 2024 的最大的质因数是多少？
*/
#include<stdio.h>
int main()
{
    int n = 2024;
    int i = 0;
    for (i = 2; i <= n; i++)
    {
        while (n % i == 0)
        {
            n /= i;
            if (n == 1)
            {
                printf("%d\n", i);
                break;
            }
        }
    }
    return 0;
}