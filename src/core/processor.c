#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/file_processor.h"

// Создание массива чисел
NumberArray* createNumberArray() {
    NumberArray* arr = (NumberArray*)malloc(sizeof(NumberArray));
    if (arr) {
        arr->count = 0;
    }
    return arr;
}

// Освобождение памяти
void freeNumberArray(NumberArray* arr) {
    if (arr) {
        free(arr);
    }
}

// Добавление числа в массив
int addNumber(NumberArray* arr, int number) {
    if (arr->count < MAX_NUMBERS) {
        arr->numbers[arr->count] = number;
        arr->count++;
        return 1; // успешно
    }
    return 0; // массив полон
}

// Обработка чисел (Вариант 22: оставить только положительные)
void processNumbers(NumberArray* input, NumberArray* output) {
    output->count = 0;
    for (int i = 0; i < input->count; i++) {
        if (input->numbers[i] > 0) {
            output->numbers[output->count] = input->numbers[i];
            output->count++;
        }
    }
}

// Вывод массива
void printArray(const NumberArray* arr, const char* message) {
    printf("%s: ", message);
    for (int i = 0; i < arr->count; i++) {
        printf("%d ", arr->numbers[i]);
    }
    printf("\n");
}