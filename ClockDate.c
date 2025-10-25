#include "ClockDate.h"
#include<stdbool.h>
#include<stdio.h>

const int monthDays[12]={31,28,31,30,31,30,31,31,30,31,30,31};

bool leapYear(int d)
{
    if ((d%4==0 && d%100!=0) || d%400==0)
    {
        return true;
    }
    return false;
}


bool dateValidCheck(struct date d)
{

    if (d.month < 1 || d.month > 12 || d.day < 1)
    {
        return false;
    }

    if (d.month == 2)
    {
        if (leapYear(d.year))
        {
            return (d.day <= 29); // 闰年2月
        }
        else
        {
            return (d.day <= 28); // 平年2月
        }
    }

    // 2b. 处理所有其他月份
    // (我们已经知道 d.month-1 是有效索引)
    return (d.day <= monthDays[d.month - 1]);
}

struct date GetDate(void)
{
    struct date d;
    printf("请输入日期.\n");
    scanf("%i,%i,%i",&d.day,&d.month,&d.year);
    return d;
}

struct date autoGetValidDate(void)
{
    struct date d=GetDate();
    while (!(dateValidCheck(d)))
    {   
        printf("这不是一个合法日期，重新输入.\n");
        scanf("%i,%i,%i",&d.day,&d.month,&d.year);
    };
    return d;
}

struct date dateUpdate(struct date d)
{
    // 1. 先确定这个月到底有多少天
    int daysInThisMonth;
    
    if (d.month == 2 && leapYear(d.year)) 
    {
        daysInThisMonth = 29;
    } 
    else 
    {
        daysInThisMonth = monthDays[d.month - 1];
    }

  
    if (d.day < daysInThisMonth) 
    {
        d.day += 1;
        return d;
    } 
    else 
    {
        d.day = 1; // 重置为 1 号

        if (d.month == 12) 
        {
            d.month = 1;
            d.year += 1;
            return d;
        } 
        else 
        {
            d.month += 1;
            return d;
        }
    }
}