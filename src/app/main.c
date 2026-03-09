#include <stdio.h>
#include <stdlib.h>
#include "../include/file_processor.h"

int main() {
    printf("========================================\n");
    printf("Task 4: Text File Processing\n");
    printf("Variant 22: Positive numbers filter\n");
    printf("Author: Vadim Tyushko\n");
    printf("Group: PI-23-1\n");
    printf("KIC Model: Interface/Kernel/IO/Client\n");
    printf("========================================\n\n");

    // Создаем директорию data если её нет
    system("mkdir -p data");
    
    // Имена файлов
    const char* inputFile = "data/input.txt";
    const char* outputFile = "data/output.txt";
    
    // Шаг 1: Создаем пример файла с данными
    printf("📁 Step 1: Creating sample data file...\n");
    createSampleFile(inputFile);
    
    // Шаг 2: Чтение данных из файла
    printf("\n📖 Step 2: Reading data from file...\n");
    NumberArray* input = createNumberArray();
    readNumbersFromFile(inputFile, input);
    printArray(input, "Original numbers");
    
    // Шаг 3: Обработка данных (оставляем только положительные)
    printf("\n⚙️ Step 3: Processing data (filtering positive numbers)...\n");
    NumberArray* output = createNumberArray();
    processNumbers(input, output);
    printArray(output, "Positive numbers only");
    
    // Шаг 4: Сохранение результатов
    printf("\n💾 Step 4: Saving results to file...\n");
    writeNumbersToFile(outputFile, output);
    
    // Шаг 5: Просмотр содержимого файлов
    printf("\n📄 Step 5: File contents:\n");
    printf("\n--- Input file (%s) ---\n", inputFile);
    system("type data\\input.txt");
    
    printf("\n--- Output file (%s) ---\n", outputFile);
    system("type data\\output.txt");
    
    // Освобождение памяти
    freeNumberArray(input);
    freeNumberArray(output);
    
    printf("\n✅ Program completed successfully\n");
    return 0;
}