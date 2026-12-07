#include <stdio.h>
#include <locale.h>
#include "help.h"

int main() {
    setlocale(LC_ALL, "Russian");
    setlocale(LC_NUMERIC, "C");

    FILE *fintxt, *finbin, *fouttxt;

    fintxt = fopen("fin.txt", "r");
    finbin = fopen("fin.bin", "w+b");
    fouttxt = fopen("fout.txt", "w");

    int grp;
    do {
        printf("Введите номер группы: ");
        scanf("%d", &grp);
        if (grp <= 0) {
            printf("Ошибка! Номер группы должен быть больше 0.\n");
        }
    } while (grp <= 0);

    txtvbin(fintxt, finbin);

    fprintf(fouttxt, "Список студентов:\n");
    vivod(finbin, fouttxt);

    fprintf(fouttxt, "\nРезультат для группы %d:\n", grp);
    if (estli(finbin, grp)) {
        int k = kol_otlich(finbin, grp);
        fprintf(fouttxt, "Количество студентов со всеми отличными оценками: %d\n", k);
    } else {
        fprintf(fouttxt, "В группе %d таких студентов нет.\n", grp);
    }

    fclose(fouttxt);
    fclose(fintxt);
    fclose(finbin);

    printf("Результат успешно записан в fout.txt!\n");
    return 0;
}
