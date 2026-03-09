#include <stdio.h>
#include <string.h>
#include "../include/software.h"

// Инициализация структуры Software
void initSoftware(Software* sw, const char* name, const char* company,
                  int year, float version, int support, float price) {
    strcpy(sw->name, name);
    strcpy(sw->company, company);
    sw->release_year = year;
    sw->version = version;
    sw->support_period = support;
    sw->price = price;
}

// Вывод заголовка таблицы
void printSoftwareHeader(void) {
    printf("\n+----------------------+------------------+------+---------+---------+-----------+\n");
    printf("| %-20s | %-16s | Year | Version | Support | Price     |\n", "Name", "Company");
    printf("+----------------------+------------------+------+---------+---------+-----------+\n");
}

// Вывод информации о ПО в табличном виде
void printSoftware(const Software* sw) {
    printf("| %-20s | %-16s | %4d |  %5.1f  |   %3d   | %9.2f |\n",
           sw->name, sw->company, sw->release_year, 
           sw->version, sw->support_period, sw->price);
}

// Проверка условия: цена > 200 И поддержка > 3 лет
int isExpensiveAndLongSupport(const Software* sw) {
    return (sw->price > 200.0f && sw->support_period > 3);
}

// Фильтрация массива ПО по условию
int filterSoftware(Software* source, int count, Software* dest) {
    int dest_count = 0;
    for (int i = 0; i < count; i++) {
        if (isExpensiveAndLongSupport(&source[i])) {
            dest[dest_count] = source[i];
            dest_count++;
        }
    }
    return dest_count;
}