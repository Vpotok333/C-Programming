#ifndef zag_h
#define zag_h
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_RECORDS 1000
#define MAX_CATEGORIES 1000

typedef struct {
    char date[11];
    char category[50];
    double count;
} Trat;

typedef struct {
    char name[50];
    double limit;
    double count;
} Category;

int load(Trat t[]);
void save(Trat t[], int k);

float sum(Trat a[], int k);
void get_max_expense(Trat t[], int k);
void sum_categories(Trat a[], int k, Category b[], int *num_c);

void set_limits (Category a[], int num_c);
void check_limit(Category a[], int num_c);

int add_expense(Trat t[], int *k);
void print_menu();
void print_cat(Trat t[], int k, Category a[], int num_c);
#endif