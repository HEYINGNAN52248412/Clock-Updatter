#include "ClockTogether.h"
#include "ClockDate.h"
#include "ClockTime.h"


struct timeANDdate AutoGetValidInput(void)
{
    struct timeANDdate tad={.stime=autoGetValidTime(), .sdate=autoGetValidDate()};

    return tad;
}

struct timeANDdate timeANDdateUpdate(struct timeANDdate tad)

{
    tad.stime=timeUpdate(tad.stime);
    if (tad.stime.hour==0 && tad.stime.minute==0 && tad.stime.second==0)
    {
        tad.sdate=dateUpdate(tad.sdate);
    }
    return tad;
}

void printTimeAndDate(struct timeANDdate tad)
{
    printf("今天的日期是%i年%i月%i日\n",tad.sdate.year,tad.sdate.month,tad.sdate.day);
    printf("现在的时间是%i时%i分%i秒\n",tad.stime.hour,tad.stime.minute,tad.stime.second);
}