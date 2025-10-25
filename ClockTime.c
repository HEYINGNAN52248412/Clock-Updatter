#include "ClockTime.h"
#include<stdio.h>
#include<stdbool.h>


struct time timeUpdate(struct time t)
{
    t.second+=1;

    if (t.second == 60)
    {
        t.second=0;
        t.minute+=1;
        if (t.minute == 60)
        {
            t.minute=0;
            t.hour+=1;
            if (t.hour ==24)
            {
                t.hour=0;
            }
        }
    }


    return t;
}

bool timeValidCheck(struct time t)
{
    if (t.hour>23 || t.hour<0 || t.minute>59 || t.minute<0 || t.second>59 || t.second<0)
    {
        return false;
    }
    
    return true;
}
struct time GetTime(void)
{   
    struct time t;
    printf("请输入时间.\n");
    scanf("%i:%i:%i",&t.hour,&t.minute,&t.second);
    return t;
}

struct time autoGetValidTime(void)
{
    struct time t=GetTime();
    while (!(timeValidCheck(t)))
    {   
        printf("这不是一个合法时间，重新输入.\n");
        scanf("%i:%i:%i",&t.hour,&t.minute,&t.second);
    };
    return t;
}