#ifndef TEMP_API_H
#define TEMP_API_H
#include "DateTimeTemp.h"

void monthAverageTemp(int _month, char* filename);
void monthMinTemp(int _month, char* filename);
void monthMaxTemp(int _month, char* filename);
void yearTemp(char* filename);

#endif