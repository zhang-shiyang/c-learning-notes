#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int fa(int year);
int fb(int month, int day, int isLeapYear);
int fc(int startYear, int startMonth, int startDay, int endYear, int endMonth, int endDay);
int fd(int year, int month, int day);

int main() {
    int startYear, startMonth, startDay;
    int endYear, endMonth, endDay;

    printf("请输入起始日期（年 月 日）：");
    scanf("%d %d %d", &startYear, &startMonth, &startDay);

    printf("请输入终止日期（年 月 日）：");
    scanf("%d %d %d", &endYear, &endMonth, &endDay);

    int days = fc(startYear, startMonth, startDay, endYear, endMonth, endDay);
    printf("起始日期到终止日期相隔的天数为：%d\n", days);

    return 0;
}

int fa(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
   {
        return 1; // 是闰年
    }
    else {
        return 0; // 不是闰年
    }
}

int fb(int month, int day, int isLeapYear) {
    int days = 0;
    int daysOfMonth[] = { 31, 28 + isLeapYear, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    for (int i = month; i <= 12; i++) {
        if (i == month) {
            days += daysOfMonth[i - 1] - day;
        }
        else {
            days += daysOfMonth[i - 1];
        }
    }

    return days;
}

int fc(int startYear, int startMonth, int startDay, int endYear, int endMonth, int endDay) {
    int days = 0;

    // 计算起始日期到年底的天数
    days += fb(startMonth, startDay, fa(startYear));

    // 计算整年的天数
    for (int i = startYear + 1; i < endYear; i++) {
        days += 365 + fa(i);
    }

    // 计算终止日期是该年的多少天
    days += fd(endYear, endMonth, endDay);

    return days;
}

int fd(int year, int month, int day) {
    int days = 0;
    int daysOfMonth[] = { 31, 28 + fa(year), 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    for (int i = 0; i < month - 1; i++) {
        days += daysOfMonth[i];
    }

    days += day;

    return days;
}