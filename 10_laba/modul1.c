#include "zag.h" 
int load(Trat b[]){
    FILE *f=fopen("budget.txt", "r");
    if (f==NULL){
         printf("Файл budget.txt пуст\n");
        return 0; 
    } 

    char line[256];
    int k=0;
    while (fgets(line, sizeof(line), f) != NULL){
        Trat a;
        int p=sscanf(line, "%s %s %lf", a.date, a.category, &a.count);
        if (p==3) {
            b[k] = a; 
            k++;
        } 
        else {
            printf("Пропущена битая строка: %s", line);
        }
    }
    fclose(f);
    return k;
}

void save(Trat t[], int k) {
    FILE *f=fopen("budget.txt", "w");
    if (f==NULL) {
        printf("Не удалось открыть файл\n");
        return;
    }
    for (int i=0;i<k;i++) {
        fprintf(f, "%s %s %0.2lf\n", t[i].date, t[i].category, t[i].count);
    }
    fclose(f);
    printf("Данные успешно сохранены\n");
}