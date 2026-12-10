#include "zag.h"

void set_limits (Category a[], int num_c) {
    for (int i = 0; i < num_c; i++) {
        if (strcmp(a[i].name, "еда")==0) {
            a[i].limit = 5000;
        } 
        else if (strcmp(a[i].name, "транспорт")==0) {
            a[i].limit = 1500;
        } 
        else if (strcmp(a[i].name, "развлечения")==0) {
            a[i].limit = 1000;
        } 
        else {
            a[i].limit=10000;
        }
    }
}

void check_limit(Category a[], int num_c){
    int war=0;
    printf("\n   Проверка лимитов   \n");
    for(int i=0;i<num_c;i++){
        double f= a[i].limit - a[i].count;
        if (f<0){
            printf("Предупреждение, превышен лимит по %s на %0.1f \n", a[i].name, -f);
            war=1;
        }
         else {
            printf("Категория '%s': остаток %.2f (Потрачено %.2f из %.2f)\n", 
                   a[i].name, f, a[i].count, a[i].limit);
        }
    }
    if (war==0){
        printf("Все лимиты соблжены \n");
    }
}