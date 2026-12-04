/***************************************************************** 

    File: lab9.c

    Author: [ihab yehia]
    Seneca email: [iyehia1@myseneca.ca]

    To compile program in codespaces, in terminal pane type:
        gcc -Wall lab9.c lab9main.c
    To run program in codespaces, in terminal pane type:
        ./a.out
        
***************************************************************/
//Uncomment the next line if you are using Visual Studio
//#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
#include "lab9.h"

int readDataFile1(const char* name, struct DateTime records[], int maxCapacity) {
    static const char* const months[] = {
        "jan", "feb", "mar", "apr", "may", "jun",
        "jul", "aug", "sep", "oct", "nov", "dec"
    };
    FILE* file = fopen(name, "r");
    if (file == NULL) return 0;

    int count = 0;
    struct DateTime record;
    int month;
    while (count < maxCapacity &&
           fscanf(file, "%d,%d,%d,%d,%d", &record.day, &month, &record.year,
                  &record.hour, &record.minute) == 5) {
        if (month < 1 || month > 12) break;
        strcpy(record.month, months[month - 1]);
        records[count++] = record;
    }
    fclose(file);
    return count;
}

int numMonths(const char monthName[], const struct DateTime dates[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(dates[i].month, monthName) == 0) count++;
    }
    return count;
}
