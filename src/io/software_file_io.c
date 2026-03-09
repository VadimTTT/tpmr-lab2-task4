#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/software.h"

// Чтение ПО из файла (формат CSV)
int readSoftwareFromFile(const char* filename, Software* soft, int max_count) {
    FILE* file = fopen(filename, "r");
    if (!file) {
        printf("❌ Ошибка открытия файла %s\n", filename);
        return 0;
    }
    
    int count = 0;
    char line[256];
    
    // Пропускаем заголовок
    if (fgets(line, sizeof(line), file) == NULL) {
        fclose(file);
        return 0;
    }
    
    while (fgets(line, sizeof(line), file) && count < max_count) {
        char name[NAME_LEN];
        char company[COMPANY_LEN];
        int year, support;
        float version, price;
        
        // Убираем символ новой строки
        line[strcspn(line, "\n")] = 0;
        
        // Парсим CSV: Name,Company,Year,Version,Support,Price
        if (sscanf(line, "%[^,], %[^,], %d, %f, %d, %f",
                   name, company, &year, &version, &support, &price) == 6) {
            initSoftware(&soft[count], name, company, year, version, support, price);
            count++;
        }
    }
    
    fclose(file);
    printf("✅ Прочитано %d записей из файла %s\n", count, filename);
    return count;
}

// Запись ПО в файл (формат CSV)
int writeSoftwareToFile(const char* filename, Software* soft, int count) {
    FILE* file = fopen(filename, "w");
    if (!file) {
        printf("❌ Ошибка создания файла %s\n", filename);
        return 0;
    }
    
    // Записываем заголовок
    fprintf(file, "Name,Company,Year,Version,Support,Price\n");
    
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s,%s,%d,%.1f,%d,%.2f\n",
                soft[i].name, soft[i].company,
                soft[i].release_year, soft[i].version,
                soft[i].support_period, soft[i].price);
    }
    
    fclose(file);
    printf("✅ Записано %d записей в файл %s\n", count, filename);
    return count;
}

// Создание примера файла с данными (10 записей о ПО)
int createSampleSoftwareFile(const char* filename) {
    FILE* file = fopen(filename, "w");
    if (!file) {
        printf("❌ Ошибка создания файла %s\n", filename);
        return 0;
    }
    
    // Записываем заголовок
    fprintf(file, "Name,Company,Year,Version,Support,Price\n");
    
    // Тестовые данные (вариант 22)
    fprintf(file, "Photoshop,Adobe,2022,24.5,4,1500\n");
    fprintf(file, "WinRAR,Rarlab,2021,6.1,5,250\n");
    fprintf(file, "Notepad,Microsoft,2023,11.0,2,0\n");
    fprintf(file, "Visual Studio,Microsoft,2022,17.0,3,0\n");
    fprintf(file, "AutoCAD,Autodesk,2021,2024.0,4,1200\n");
    fprintf(file, "Kaspersky,Лаборатория Касперского,2023,21.3,4,1800\n");
    fprintf(file, "7-Zip,Igor Pavlov,2023,23.0,5,0\n");
    fprintf(file, "MATLAB,MathWorks,2022,R2022b,3,2500\n");
    fprintf(file, "CorelDRAW,Corel,2022,24.0,3,800\n");
    fprintf(file, "PyCharm,JetBrains,2023,2023.2,4,500\n");
    
    fclose(file);
    printf("✅ Создан файл %s с 10 записями о ПО\n", filename);
    return 10;
}