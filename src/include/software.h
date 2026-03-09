#ifndef SOFTWARE_H
#define SOFTWARE_H

#define MAX_SOFT 100
#define NAME_LEN 50
#define COMPANY_LEN 50

// Структура SOFTWARE (задание 4, вариант 22)
typedef struct {
    char name[NAME_LEN];           // название
    char company[COMPANY_LEN];      // производитель
    int release_year;               // год выхода
    float version;                   // версия
    int support_period;              // период поддержки (лет)
    float price;                      // цена
} Software;

// Прототипы функций (ядро)
void initSoftware(Software* sw, const char* name, const char* company,
                  int year, float version, int support, float price);
void printSoftware(const Software* sw);
void printSoftwareHeader(void);
int isExpensiveAndLongSupport(const Software* sw);  // цена > 200 И поддержка > 3
int filterSoftware(Software* source, int count, Software* dest);

// Прототипы функций (ввод-вывод)
int readSoftwareFromFile(const char* filename, Software* soft, int max_count);
int writeSoftwareToFile(const char* filename, Software* soft, int count);
int createSampleSoftwareFile(const char* filename);

#endif