#ifndef CLOCK_TIME
#define CLOCK_TIME
#include <stdio.h>
#include <stdbool.h>

struct time{
    int second;
    int minute;
    int hour;
};

bool timeValidCheck(struct time t);
struct time GetTime(void);
struct time autoGetValidTime(void);
struct time timeUpdate(struct time t);


#endif