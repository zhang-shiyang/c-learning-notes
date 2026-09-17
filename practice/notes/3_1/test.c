#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
//1、获得月份天数
//判断闰年
int isLeapYear(int year)
{
    return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
}

//判断月份的天数
int GetDaysInMonth(int year, int month)
{
    int arr[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    //如果闰年的二月份有29天
    if (isLeapYear(year) && month == 2)
    {
        return 29;
    }
    return arr[month - 1];
}



int main()
{
    int year, month;
    while ((scanf("%d %d", &year, &month)) != EOF)
    {
        int day = GetDaysInMonth(year, month);
        printf("%d\n", day);
    }
    return 0;
}
