#include "DateTimeTemp.h"
#include <stdio.h>
void dt_init(DateTimeTemp *dt, int year, int month, int day, int hour, int minute, int temp)
{
    dt->year = year;
    dt->month = month;
    dt->day = day;
    dt->hour = hour;
    dt->minute = minute;
    dt->temp = temp;
}
