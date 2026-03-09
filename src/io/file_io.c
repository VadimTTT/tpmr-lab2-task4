#include <stdio.h>
#include <stdlib.h>
#include "../include/file_processor.h"

// Чтение чисел из файла
int readNumbersFromFile(const char* filename, NumberArray* arr) {
    FILE* file = fopen(filename, "r");
    if (!file) {
        printf("❌ Ошибка открытия файла %s\n", filename);
        return 0;
    }
    
    int number;
    arr->count = 0;
    
    while (fscanf(file, "%d", &number) == 1 && arr->count < MAX_NUMBERS) {
        arr->numbers[arr->count] = number;
        arr->count++;
    }
    
    fclose(file);
    printf("✅ Прочитано %d чисел из файла %s\n", arr->count, filename);
    return arr->count;
}

// Запись чисел в файл
int writeNumbersToFile(const char* filename, const NumberArray* arr) {
    FILE* file = fopen(filename, "w");
    if (!file) {
        printf("❌ Ошибка создания файла %s\n", filename);
        return 0;
    }
    
    for (int i = 0; i < arr->count; i++) {
        fprintf(file, "%d ", arr->numbers[i]);
    }
    
    fclose(file);
    printf("✅ Записано %d чисел в файл %s\n", arr->count, filename);
    return arr->count;
}

// Создание примера файла с данными
int createSampleFile(const char* filename) {
    FILE* file = fopen(filename, "w");
    if (!file) {
        printf("❌ Ошибка создания файла %s\n", filename);
        return 0;
    }
    
    // Генерируем случайные числа
    int sample[] = {15, -3, 8, 0, 12, -7, 5, -1, 9, 4, -6, 11, 2, -4, 10};
    int count = sizeof(sample) / sizeof(sample[0]);
    
    for (int i = 0; i < count; i++) {
        fprintf(file, "%d ", sample[i]);
    }
    
    fclose(file);
    printf("✅ Создан файл %s с %d числами\n", filename, count);
    return count;
}