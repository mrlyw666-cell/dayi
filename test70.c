#define _CRT_SECURE_NO_WARNINGS 1
//获得月份的天数 某年某月的天数
#include<stdio.h>
int get_m_day(int y, int m)
{
	int days[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int count = days[m];
	if ((m == 2) && (y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0))
		count++;
	return count;
}
int main()
{
	int y = 0;
	int m = 0;
	scanf("%d %d", &y, &m);
	int ret = get_m_day(y, m);
	printf("%d", ret);
	return 0;
}