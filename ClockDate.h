#ifndef CLOCK_DATE
#define CLOCK_DATE

#include<stdbool.h>

struct date{
    int day;
    int month;
    int year;
};

extern const int monthDays[];

bool leapYear(int d);
bool dateValidCheck(struct date d);
struct date GetDate(void);
struct date autoGetValidDate(void);
struct date dateUpdate(struct date d);

#endif