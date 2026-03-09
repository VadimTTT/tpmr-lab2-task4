#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/software.h"

int main() {
    printf("=================================================================\n");
    printf("Task 4: Software Data Processing\n");
    printf("Variant 22: Filter software (price > 200 RUB AND support > 3 years)\n");
    printf("Author: Vadim Tyushko\n");
    printf("Group: 12\n");
    printf("KIC Model: Interface/Kernel/IO/Client\n");
    printf("=================================================================\n");

    // Создаем директорию data если её нет
    #ifdef _WIN32
        system("if not exist data mkdir data");
    #else
        system("mkdir -p data");
    #endif
    
    // Имена файлов
    const char* inputFile = "data/software_input.txt";
    const char* outputFile = "data/software_output.txt";
    
    // Шаг 1: Создаем пример файла с данными о ПО
    printf("\n📁 Step 1: Creating sample software data file...\n");
    int sample_count = createSampleSoftwareFile(inputFile);
    
    // Шаг 2: Чтение данных из файла
    printf("\n📖 Step 2: Reading software data from file...\n");
    Software all_software[MAX_SOFT];
    int count = readSoftwareFromFile(inputFile, all_software, MAX_SOFT);
    
    if (count > 0) {
        printf("\n📋 ALL SOFTWARE (%d records):\n", count);
        printSoftwareHeader();
        for (int i = 0; i < count; i++) {
            printSoftware(&all_software[i]);
        }
        printf("+----------------------+------------------+------+---------+---------+-----------+\n");
    }
    
    // Шаг 3: Фильтрация ПО по условию (цена > 200 И поддержка > 3 лет)
    printf("\n⚙️ Step 3: Filtering software (price > 200 AND support > 3 years)...\n");
    Software filtered_software[MAX_SOFT];
    int filtered_count = filterSoftware(all_software, count, filtered_software);
    
    if (filtered_count > 0) {
        printf("\n✅ FILTERED SOFTWARE (%d records meet criteria):\n", filtered_count);
        printSoftwareHeader();
        for (int i = 0; i < filtered_count; i++) {
            printSoftware(&filtered_software[i]);
        }
        printf("+----------------------+------------------+------+---------+---------+-----------+\n");
    } else {
        printf("\n❌ No software matches the criteria (price > 200 AND support > 3 years)\n");
    }
    
    // Шаг 4: Сохранение результатов в файл
    printf("\n💾 Step 4: Saving results to file...\n");
    writeSoftwareToFile(outputFile, filtered_software, filtered_count);
    
    // Шаг 5: Просмотр содержимого файлов
    printf("\n📄 Step 5: File contents:\n");
    
    printf("\n--- INPUT FILE (%s) ---\n", inputFile);
    #ifdef _WIN32
        system("type data\\software_input.txt");
    #else
        system("cat data/software_input.txt");
    #endif
    
    printf("\n\n--- OUTPUT FILE (%s) ---\n", outputFile);
    #ifdef _WIN32
        system("type data\\software_output.txt");
    #else
        system("cat data/software_output.txt");
    #endif
    
    printf("\n\n=================================================================\n");
    printf("✅ Program completed successfully\n");
    printf("=================================================================\n");
    return 0;
}