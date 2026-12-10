#include "zag.h"

int add_expense(Trat t[], int *k) {
    Trat new_trat;
    printf("\nДобавление новой траты\n");
    
    printf("Введите дату: ");
    scanf("%s", new_trat.date);
    
    printf("Введите категорию: ");
    scanf("%s", new_trat.category);
    
    printf("Введите сумму: ");
    while (scanf("%lf", &new_trat.count) != 1) {
        printf("Ошибка ввода. Введите число: ");
        while (getchar()!='\n'); 
    }
    t[*k] = new_trat;
    (*k)++; 
    printf("Трата добавлена!\n");
    return 1;
}

void print_menu() {
    printf("\n=== МЕНЮ ===\n");
    printf("1.Показать таблицу со столбцами\n");
    printf("2.Показать самую крупную трату\n");
    printf("3.Проверить лимиты\n");
    printf("4.Добавить трату\n");
    printf("5.Выход\n");
    printf("Выберите действие:");
}

void print_cat(Trat t[], int k, Category a[], int num_c) {
    printf("\nКатегория       Сумма / Лимит     \n");
    
    for (int i=0; i<num_c;i++) {
        double percent = 0;
        if (a[i].limit > 0) {
            percent = (a[i].count/a[i].limit)*100.0;
        }
        int bars=(int)(percent/10);
        if (bars>10) bars=10; 
        if (bars<0) bars=0;


        int name_len=strlen(a[i].name) / 2;
        int pad=15-name_len;
        if (pad<0) pad = 0; 

        printf("%s%*s ", a[i].name, pad, "");
        printf("%7.0f / %-7.0f [", a[i].count, a[i].limit);

        for (int b=0; b < 10; b++) {
            if (b < bars) {
                printf("█"); 
            } else {
                printf(" "); 
            }
        }
        printf("] %3.0f%%\n", percent);
    }
    double total=sum(t, k); 
    printf("итого %.0f\n", total);
}