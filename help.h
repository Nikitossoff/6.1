#ifndef HELP_H
#define HELP_H

#include <stdio.h>
#include <stdbool.h>

typedef struct {
    int group;
    char surname[30];
    char name[30];
    char fathername[30];
    int year;
    int gender;
    int phys;
    int math;
    int inf;
    int stipendiya;
} student;

void txtvbin(FILE *fintxt, FILE *finbin);
void vivod(FILE *finbin, FILE *fouttxt);
bool estli(FILE *finbin, int grp);
int kol_otlich(FILE *finbin, int grp);

#endif
