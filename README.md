\# tpmr-lab2-task4 - Software Data Processing



\## Overview

Данный проект реализует обработку данных о программном обеспечении в рамках лабораторной работы №2. Программа демонстрирует полный цикл работы с файлами: создание, чтение, обработка и запись данных, следуя модели KIC (Kernel-Interface-Client).



\### Ключевые возможности:

\- 📁 Создание файла с тестовыми данными о ПО

\- 📖 Чтение структурированных данных из CSV-файла

\- 🔍 Фильтрация записей по заданному условию

\- 💾 Сохранение результатов в новый файл

\- 📊 Вывод данных в табличном формате



\## Author

\*\*Студент:\*\* Тюшко Вадим  

\*\*Группа:\*\* 12  

\*\*Вариант:\*\* 22  

\*\*Дата:\*\* 9 марта 2026



---



\## Task Description (Вариант 22)



\### Структура SOFTWARE

```c

typedef struct {

&nbsp;   char name\[50];           // название программы

&nbsp;   char company\[50];        // компания-производитель

&nbsp;   int release\_year;        // год выпуска

&nbsp;   float version;           // версия

&nbsp;   int support\_period;      // период поддержки (лет)

&nbsp;   float price;             // цена (руб)

} Software;

```



\### Условие фильтрации

> Вывести данные о программном обеспечении, которое \*\*дороже 200 рублей\*\* и \*\*период поддержки которого более 3 лет\*\*.



`price > 200 AND support\_period > 3`



---



\## Project Structure (KIC Model)



```

tpmr-lab2-task4/

├── src/

│   ├── include/                    # ИНТЕРФЕЙС

│   │   └── software.h              # Заголовочный файл (структура, прототипы)

│   ├── core/                        # ЯДРО

│   │   └── software\_processor.c     # Логика фильтрации и обработки

│   ├── io/                          # ВВОД-ВЫВОД

│   │   └── software\_file\_io.c       # Работа с файлами

│   └── app/                          # КЛИЕНТ

│       └── main.c                    # Точка входа, пользовательский интерфейс

├── data/                             # Директория для файлов данных

│   ├── software\_input.txt             # Входной файл (создаётся автоматически)

│   └── software\_output.txt            # Выходной файл (с результатами)

├── docs/                              # Документация

│   └── test-report.md                 # Отчёт о тестировании

├── .github/                           # CI/CD конфигурация

│   └── workflows/

│       └── ci.yml                      # GitHub Actions workflow

├── Makefile                            # Автоматизация сборки

└── README.md                           # Документация проекта

```



---



\## KIC Model Description



| Компонент | Назначение | Файлы | Функции |

|-----------|------------|-------|---------|

| \*\*Interface\*\* | Объявление типов и прототипов | `software.h` | Определение структуры, константы, прототипы |

| \*\*Kernel\*\* | Бизнес-логика приложения | `software\_processor.c` | `initSoftware()`, `printSoftware()`, `filterSoftware()`, `isExpensiveAndLongSupport()` |

| \*\*IO\*\* | Операции ввода-вывода | `software\_file\_io.c` | `readSoftwareFromFile()`, `writeSoftwareToFile()`, `createSampleSoftwareFile()` |

| \*\*Client\*\* | Пользовательский интерфейс | `main.c` | `main()` - координация всех компонентов |



---



\## Data Format



\### Входной файл (CSV format)

```

Name,Company,Year,Version,Support,Price

Photoshop,Adobe,2022,24.5,4,1500

WinRAR,Rarlab,2021,6.1,5,250

...

```



\### Выходной файл (такой же формат)

```

Name,Company,Year,Version,Support,Price

Photoshop,Adobe,2022,24.5,4,1500.00

WinRAR,Rarlab,2021,6.1,5,250.00

...

```



---



\## Sample Data



| Name | Company | Year | Version | Support | Price | Passes Filter |

|------|---------|------|---------|---------|-------|---------------|

| Photoshop | Adobe | 2022 | 24.5 | 4 | 1500 | ✅ |

| WinRAR | Rarlab | 2021 | 6.1 | 5 | 250 | ✅ |

| Notepad | Microsoft | 2023 | 11.0 | 2 | 0 | ❌ |

| Visual Studio | Microsoft | 2022 | 17.0 | 3 | 0 | ❌ |

| AutoCAD | Autodesk | 2021 | 2024.0 | 4 | 1200 | ✅ |

| Kaspersky | Лаборатория Касперского | 2023 | 21.3 | 4 | 1800 | ✅ |

| 7-Zip | Igor Pavlov | 2023 | 23.0 | 5 | 0 | ❌ |

| MATLAB | MathWorks | 2022 | R2022b | 3 | 2500 | ❌ |

| CorelDRAW | Corel | 2022 | 24.0 | 3 | 800 | ❌ |

| PyCharm | JetBrains | 2023 | 2023.2 | 4 | 500 | ✅ |



\*\*Итого:\*\* 5 из 10 записей удовлетворяют условию



---



\## Usage



\### Quick Start

```bash

\# Клонирование репозитория

git clone https://github.com/VadimTTT/tpmr-lab2-task4.git

cd tpmr-lab2-task4



\# Компиляция и запуск

make clean \&\& make \&\& make run

```



\### Makefile Commands



| Command | Description |

|---------|-------------|

| `make` | Компиляция проекта |

| `make run` | Запуск программы |

| `make clean` | Очистка временных файлов |

| `make rebuild` | Полная пересборка (clean + all) |



\### Manual Compilation

```bash

\# Компиляция всех файлов

gcc -o program src/app/main.c src/core/software\_processor.c src/io/software\_file\_io.c -I./src/include -Wall -Wextra -std=c99



\# Запуск

./program

```



---



\## Expected Output



```

=================================================================

Task 4: Software Data Processing

Variant 22: Filter software (price > 200 RUB AND support > 3 years)

Author: Vadim Tyushko

Group: 12

KIC Model: Interface/Kernel/IO/Client

=================================================================



📁 Step 1: Creating sample software data file...

✅ Создан файл data/software\_input.txt с 10 записями о ПО



📖 Step 2: Reading software data from file...

✅ Прочитано 10 записей из файла data/software\_input.txt



📋 ALL SOFTWARE (10 records):

+----------------------+------------------+------+---------+---------+-----------+

| Name                 | Company          | Year | Version | Support | Price     |

+----------------------+------------------+------+---------+---------+-----------+

| Photoshop            | Adobe            | 2022 |  24.5   |    4    |   1500.00 |

| WinRAR               | Rarlab           | 2021 |   6.1   |    5    |    250.00 |

| Notepad              | Microsoft        | 2023 |  11.0   |    2    |      0.00 |

| Visual Studio        | Microsoft        | 2022 |  17.0   |    3    |      0.00 |

| AutoCAD              | Autodesk         | 2021 | 2024.0  |    4    |   1200.00 |

| Kaspersky            | Лаборатория Касп | 2023 |  21.3   |    4    |   1800.00 |

| 7-Zip                | Igor Pavlov      | 2023 |  23.0   |    5    |      0.00 |

| MATLAB               | MathWorks        | 2022 |  R2022b |    3    |   2500.00 |

| CorelDRAW            | Corel            | 2022 |  24.0   |    3    |    800.00 |

| PyCharm              | JetBrains        | 2023 | 2023.2  |    4    |    500.00 |

+----------------------+------------------+------+---------+---------+-----------+



⚙️ Step 3: Filtering software (price > 200 AND support > 3 years)...



✅ FILTERED SOFTWARE (5 records meet criteria):

+----------------------+------------------+------+---------+---------+-----------+

| Name                 | Company          | Year | Version | Support | Price     |

+----------------------+------------------+------+---------+---------+-----------+

| Photoshop            | Adobe            | 2022 |  24.5   |    4    |   1500.00 |

| WinRAR               | Rarlab           | 2021 |   6.1   |    5    |    250.00 |

| AutoCAD              | Autodesk         | 2021 | 2024.0  |    4    |   1200.00 |

| Kaspersky            | Лаборатория Касп | 2023 |  21.3   |    4    |   1800.00 |

| PyCharm              | JetBrains        | 2023 | 2023.2  |    4    |    500.00 |

+----------------------+------------------+------+---------+---------+-----------+



💾 Step 4: Saving results to file...

✅ Записано 5 записей в файл data/software\_output.txt



📄 Step 5: File contents:



--- INPUT FILE (data/software\_input.txt) ---

Name,Company,Year,Version,Support,Price

Photoshop,Adobe,2022,24.5,4,1500

WinRAR,Rarlab,2021,6.1,5,250

Notepad,Microsoft,2023,11.0,2,0

Visual Studio,Microsoft,2022,17.0,3,0

AutoCAD,Autodesk,2021,2024.0,4,1200

Kaspersky,Лаборатория Касперского,2023,21.3,4,1800

7-Zip,Igor Pavlov,2023,23.0,5,0

MATLAB,MathWorks,2022,R2022b,3,2500

CorelDRAW,Corel,2022,24.0,3,800

PyCharm,JetBrains,2023,2023.2,4,500



--- OUTPUT FILE (data/software\_output.txt) ---

Name,Company,Year,Version,Support,Price

Photoshop,Adobe,2022,24.5,4,1500.00

WinRAR,Rarlab,2021,6.1,5,250.00

AutoCAD,Autodesk,2021,2024.0,4,1200.00

Kaspersky,Лаборатория Касперского,2023,21.3,4,1800.00

PyCharm,JetBrains,2023,2023.2,4,500.00



=================================================================

✅ Program completed successfully

=================================================================

```



---



\## GitHub Actions



Проект настроен на автоматическую сборку через GitHub Actions при каждом push и pull request.



\### Workflow: `.github/workflows/ci.yml`



\*\*Что происходит при каждом пуше:\*\*

1\. ✅ Checkout репозитория

2\. ✅ Установка зависимостей (gcc, make)

3\. ✅ Компиляция через Makefile

4\. ✅ Запуск программы

5\. ✅ Вывод содержимого файлов

6\. ✅ Очистка временных файлов



\*\*Статус:\*\* \[!\[C Build and Test](https://github.com/VadimTTT/tpmr-lab2-task4/actions/workflows/ci.yml/badge.svg)](https://github.com/VadimTTT/tpmr-lab2-task4/actions/workflows/ci.yml)



---



\## Test Report



Подробный отчёт о тестировании находится в файле \[`docs/test-report.md`](docs/test-report.md).



\### Пройденные тесты:

\- ✅ T1: File Creation

\- ✅ T2: Reading from File

\- ✅ T3: Filter Condition Logic

\- ✅ T4: Filter Functionality

\- ✅ T5: Writing to File

\- ✅ T6: Complete Program Execution

\- ✅ T7: GitHub Actions CI/CD



\*\*Success Rate:\*\* 100% (7/7 тестов)



---



\## Coding Standards



Проект следует стандартам кодирования:



| Правило | Пример |

|---------|--------|

| Имена функций с маленькой буквы | `filterSoftware()`, `readSoftwareFromFile()` |

| Константы ЗАГЛАВНЫМИ | `MAX\_SOFT`, `NAME\_LEN` |

| Отступы 4 пробела | Везде в коде |

| Комментарии к функциям | `/\*\* ... \*/` |

| Защита от повторного включения | `#ifndef SOFTWARE\_H` |



---



\## Submodule Integration



Данный репозиторий добавлен как submodule в основной репозиторий лабораторной работы:



```bash

\# Добавление submodule

git submodule add https://github.com/VadimTTT/tpmr-lab2-task4.git



\# Обновление submodule

git submodule update --remote

```



\### Файл `.gitmodules`:

```

\[submodule "tpmr-lab2-task4"]

&nbsp;   path = tpmr-lab2-task4

&nbsp;   url = https://github.com/VadimTTT/tpmr-lab2-task4.git

```



---



\## Requirements Checklist



| Requirement | Status |

|-------------|--------|

| Создать текстовый файл с произвольной информацией | ✅ `createSampleSoftwareFile()` |

| Организовать просмотр содержимого файла | ✅ `readSoftwareFromFile()` + вывод на экран |

| Чтение и обработка данных из файла | ✅ `filterSoftware()` |

| Сохранить результаты в новый файл | ✅ `writeSoftwareToFile()` |

| Структура согласно модели KIC | ✅ Interface/Kernel/IO/Client |

| Makefile для сборки | ✅ `make`, `make run`, `make clean` |

| GitHub Actions | ✅ `.github/workflows/ci.yml` |

| Тесты в папке docs | ✅ `docs/test-report.md` |



---



\## Dependencies



\- \*\*GCC\*\* (GNU Compiler Collection)

\- \*\*Make\*\* (build automation)

\- \*\*Git\*\* (version control)

\- \*\*GitHub Actions\*\* (CI/CD)



---



\## Links



\- \[Репозиторий на GitHub](https://github.com/VadimTTT/tpmr-lab2-task4)

\- \[Репозиторий задания 3 (TRAIN)](https://github.com/VadimTTT/tpmp-lab2-task3)

\- \[Основной репозиторий лабораторной работы](https://github.com/fpmi-tpmp2026/tpmp-gr12a-lab2-VadimTTT)



---



\## License



MIT License



---



\## Version History



| Version | Date | Changes |

|---------|------|---------|

| 1.0.0 | 09.03.2026 | Initial release - complete KIC implementation |



---



\*\*Author:\*\* Vadim Tyushko  

\*\*Group:\*\* 12  

\*\*Last Updated:\*\* March 9, 2026

