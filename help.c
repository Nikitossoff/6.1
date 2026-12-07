#include "help.h"

void txtvbin(FILE *fintxt, FILE *finbin) {
    student stud;
    while (fscanf(fintxt, "%d %s %s %s %d %d %d %d %d %d",
                  &stud.group, stud.surname, stud.name, stud.fathername,
                  &stud.year, &stud.gender, &stud.phys, &stud.math, &stud.inf,
                  &stud.stipendiya) == 10) {
        fwrite(&stud, sizeof(student), 1, finbin);
    }
    return;
}

void vivod(FILE *finbin, FILE *fouttxt) {
    student stud;
    fseek(finbin, 0, SEEK_SET);
    while (fread(&stud, sizeof(student), 1, finbin) == 1) {
        fprintf(fouttxt, "%d %s %s %s %d %d %d %d %d %d\n",
                stud.group, stud.surname, stud.name, stud.fathername,
                stud.year, stud.gender, stud.phys, stud.math, stud.inf,
                stud.stipendiya);
    }
    return;
}

bool estli(FILE *finbin, int grp) {
    student stud;
    bool found = false;
    fseek(finbin, 0, SEEK_SET);
    while (fread(&stud, sizeof(student), 1, finbin) == 1 && !found) {
        if (stud.group == grp && stud.phys == 5 && stud.math == 5 && stud.inf == 5) {
            found = true;
        }
    }
    return found;
}

int kol_otlich(FILE *finbin, int grp) {
    student stud;
    int k = 0;
    fseek(finbin, 0, SEEK_SET);
    while (fread(&stud, sizeof(student), 1, finbin) == 1) {
        if (stud.group == grp && stud.phys == 5 && stud.math == 5 && stud.inf == 5) {
            k++;
        }
    }
    return k;
}
