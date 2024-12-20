#define _CRT_SECURE_NO_WARNINGS 1
/*一个字符串包含LANQIAO是指在字符串中能取出几个字符，将他们按照在原串中的位置顺序摆成一排后字符串为 LANQIAO 。即字符串包含 LANQIAO 是指 LANQIAO 是这个串的子序列。
例如：LLLLLANHAHAHAQLANIIIIALANO 中包含 LANQIAO 。
又如：OAIQNAL 中不包含 LANQIAO 。
给点一个字符串，判断字符串中是否包含 LANQIAO 。
【输入格式】
输入一行包含一个字符串。
【输出格式】
如果包含 LANQIAO ，输出一个英文单词 YES ，否则输出一个英文单词 NO 。
【样例输入】
LLLLLANHAHAHAQLANIIIIALANO
【样例输出】
YES
【样例输入】
OAIQNAL
【样例输出】
NO
【评测用例规模与约定】
对于所有评测用例，输入的字符串非空串，由大写字母组成，长度不超过 1000 。
*/

#include<stdio.h>
#include<string.h>
int main()
{
    char arr[1000] = { 0 };
    scanf("%s", arr);
    int i = 0;
    int sz = strlen(arr);
    int count = 0;
    for (i = 0; i < sz; i++)
    {
        if (arr[i] == "LANQIAO"[count])
        {
            count++;
        }

        if (count == 7)
        {
            printf("YES");
        }
    }
   if(count != 7)
       printf("NO");
    return 0;
}