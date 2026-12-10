#include "zag.h" 

float sum(Trat a[], int k) {
    float f=0;
    for (int i=0; i<k;i++) {
        f+=a[i].count;
    }
    return f;
}

void get_max_expense(Trat t[], int k) {
    float max=t[0].count;
    int max_i=0;
    for (int i=1;i<k;i++) {
        if (t[i].count>max) {
            max=t[i].count;
            max_i=i;
        }
    }
    printf("\n\nСамая крупная трата %s на категорию %s (%0.2f руб.)\n", t[max_i].date, t[max_i].category, max);
}

void sum_categories(Trat a[], int k, Category b[], int *num_c){
    *num_c=0;
    for(int i=0;i<k;i++){
        int found=-1;
        for (int j=0;j<*num_c;j++) {
            if (strcmp(b[j].name, a[i].category) == 0) {
                found = j;
                break;
            }   
        }
        if (found == -1) {
            strcpy(b[*num_c].name, a[i].category);
            b[*num_c].count = a[i].count;
            (*num_c)++;
        }
        else if (found != -1) {
            b[found].count += a[i].count;
        }
    }
}