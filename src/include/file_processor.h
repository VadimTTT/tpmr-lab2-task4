#ifndef FILE_PROCESSOR_H
#define FILE_PROCESSOR_H

#define MAX_LINE 1024
#define MAX_NUMBERS 100

// Структура для хранения чисел
typedef struct {
    int numbers[MAX_NUMBERS];
    int count;
} NumberArray;

// Прототипы функций (ядро)
NumberArray* createNumberArray();
void freeNumberArray(NumberArray* arr);
int addNumber(NumberArray* arr, int number);
void processNumbers(NumberArray* input, NumberArray* output);
void printArray(const NumberArray* arr, const char* message);

// Прототипы функций (ввод-вывод)
int readNumbersFromFile(const char* filename, NumberArray* arr);
int writeNumbersToFile(const char* filename, const NumberArray* arr);
int createSampleFile(const char* filename);

#endif // FILE_PROCESSOR_H