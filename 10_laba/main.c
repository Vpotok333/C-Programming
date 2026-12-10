#include <stdio.h>
#include "zag.h"

int main() {
    Trat transactions[MAX_RECORDS];
    Category cat[MAX_CATEGORIES];
    int num_c = 0;
    int k = load(transactions);
    if (k == 0) {
        printf("Нет данных для обработки.\n");
        return 0;
    }
    sum_categories(transactions, k, cat, &num_c);
    set_limits(cat, num_c);
    int choice;
    do {
        print_menu();
        if (scanf("%d", &choice) != 1) {
            printf("Ошибка ввода. Введите число.\n");
            while (getchar() != '\n'); 
            continue;
        }
        switch (choice) {
            case 1:
                print_cat(transactions, k, cat, num_c);
                break;
            case 2:
                get_max_expense(transactions, k);
                break;
            case 3:
                check_limit(cat, num_c);
                break;
            case 4:
                if (add_expense(transactions, &k)) {
                    num_c = 0;
                    sum_categories(transactions, k, cat, &num_c);
                    set_limits(cat, num_c);
                }
                break;
            case 5:
                save(transactions, k);
                printf("Выход из программы...\n");
                break;
            default:
                printf("Неверный пункт меню.\n");
        }
    } while (choice!=5);
    return 0;
}