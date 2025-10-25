#ifndef TIME_AND_DATE
#define TIME_AND_DATE
#include "ClockDate.h"
#include "ClockTime.h"

struct timeANDdate{
    struct time stime;
    struct date sdate;
};

struct timeANDdate AutoGetValidInput(void);
struct timeANDdate timeANDdateUpdate(struct timeANDdate tad);
void printTimeAndDate(struct timeANDdate tad);

#endif