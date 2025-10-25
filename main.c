#include "ClockTogether.h"

int main()
{
    struct timeANDdate tad=AutoGetValidInput();
    tad=timeANDdateUpdate(tad);
    printTimeAndDate(tad);
    return 0;
}