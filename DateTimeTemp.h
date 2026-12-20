#ifndef DATETIMETEMP_H
#define DATETIMETEMP_H

typedef struct DateTimeTemp
{
	unsigned int year:12;
	unsigned int month:4;
	unsigned int day:5;
	unsigned int hour:5;
	unsigned int minute:6;
	signed int temp:8;

} DateTimeTemp;

void dt_init(DateTimeTemp *dt, int year, int month, int day, int hour, int minute, int temp);
#endif
