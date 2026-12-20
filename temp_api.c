#include "temp_api.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
void monthAverageTemp(int _month, char* filename)
{
    FILE *file;
    file = fopen(filename, "r");
    char line[30];
    int year, month, day, hour, min, temp, counter = 0, size = 675;
    DateTimeTemp *array = malloc(size * sizeof(DateTimeTemp));
    while(fgets(line, sizeof(line), file))
    {
        if(sscanf(line, "%d;%d;%d;%d;%d;%d", &year, &month, &day, &hour, &min, &temp) == 6)
        {
            if(month == _month)
            {
                dt_init(array + counter, year, month, day, hour, min, temp);
                counter++;
            }
            if(counter >= size)
            {
                size *= 2;
                DateTimeTemp *tmp = realloc(array, size * sizeof(DateTimeTemp));
                array = tmp;
            }
        }
    }
    int avgTemp = 0;
    for(int i = 0; i < counter; i++)
    {
        avgTemp += array[i].temp;
    }
    printf("Average temp is %d degrees.\n", avgTemp/counter);
    free(array);
    fclose(file);
}
void monthMinTemp(int _month, char* filename)
{
    FILE *file;
    file = fopen(filename, "r");
    char line[30];
    int year, month, day, hour, min, temp, counter = 0, size = 675;
    DateTimeTemp *array = malloc(size * sizeof(DateTimeTemp));
    while(fgets(line, sizeof(line), file))
    {
        if(sscanf(line, "%d;%d;%d;%d;%d;%d", &year, &month, &day, &hour, &min, &temp) == 6)
        {
            if(month == _month)
            {
                dt_init(array + counter, year, month, day, hour, min, temp);
                counter++;
            }
            if(counter >= size)
            {
                size *= 2;
                DateTimeTemp *tmp = realloc(array, size * sizeof(DateTimeTemp));
                array = tmp;
            }
        }
    }
    int minTemp = INT_MAX, date;
    for(int i = 0; i < counter; i++)
    {
        if(array[i].temp <= minTemp)
        {
            minTemp = array[i].temp;
            date = i;
        }
    }
    printf("Min temp is %d degrees, day and time - %d days, %d hours, %d minutes.\n", minTemp, array[date].day, array[date].hour, array[date].minute);
    free(array);
    fclose(file);
}
void monthMaxTemp(int _month, char* filename)
{
    FILE *file;
    file = fopen(filename, "r");
    char line[30];
    int year, month, day, hour, min, temp, counter = 0, size = 675;
    DateTimeTemp *array = malloc(size * sizeof(DateTimeTemp));
    while(fgets(line, sizeof(line), file))
    {
        if(sscanf(line, "%d;%d;%d;%d;%d;%d", &year, &month, &day, &hour, &min, &temp) == 6)
        {
            if(month == _month)
            {
                dt_init(array + counter, year, month, day, hour, min, temp);
                counter++;
            }
            if(counter >= size)
            {
                size *= 2;
                DateTimeTemp *tmp = realloc(array, size * sizeof(DateTimeTemp));
                array = tmp;
            }
        }
    }
    int maxTemp = INT_MIN, date;
    for(int i = 0; i < counter; i++)
    {
        if(array[i].temp >= maxTemp)
        {
            maxTemp = array[i].temp;
            date = i;
        }
    }
    printf("Max temp is %d degrees, day and time - %d days, %d hours, %d minutes.\n", maxTemp, array[date].day, array[date].hour, array[date].minute);
    free(array);
    fclose(file);
}
void yearTemp(char* filename)
{
    FILE *file;
    file = fopen(filename, "r");
    char line[30];
    int year, month, day, hour, min, temp, counter = 0, size = 675;
    DateTimeTemp *array = malloc(size * sizeof(DateTimeTemp));
    while(fgets(line, sizeof(line), file))
    {
        if(sscanf(line, "%d;%d;%d;%d;%d;%d", &year, &month, &day, &hour, &min, &temp) == 6)
        {
            dt_init(array + counter, year, month, day, hour, min, temp);
            counter++;
            if(counter >= size)
            {
                size *= 2;
                DateTimeTemp *tmp = realloc(array, size * sizeof(DateTimeTemp));
                array = tmp;
            }
        }
    }
    int maxTemp = INT_MIN, minTemp = INT_MAX, avgTemp = 0, dateMaxTemp, dateMinTemp;
    for(int i = 0; i < counter; i++)
    {
        avgTemp += array[i].temp;
        if(array[i].temp >= maxTemp)
        {
            maxTemp = array[i].temp;
            dateMaxTemp = i;
        }
        else if(array[i].temp <= minTemp)
        {
            minTemp = array[i].temp;
            dateMinTemp = i;
        }
    }
    printf("Max temp in %d year is %d degrees, %d;%d;%d;%d. Min temp is %d degrees, %d;%d;%d;%d. Average temp is %d.", array[dateMaxTemp].year, maxTemp, array[dateMaxTemp].month, array[dateMaxTemp].day, array[dateMaxTemp].hour, array[dateMaxTemp].minute,
                                                                                                                                    minTemp, array[dateMinTemp].month, array[dateMinTemp].day, array[dateMinTemp].hour, array[dateMinTemp].minute,
                                                                                                                                    avgTemp/counter);
    free(array);
    fclose(file);
}
