# Test Report - Software Data Processing (Variant 22)

## Project Information
- **Student:** Vadim Tyushko
- **Group:** 12
- **Variant:** 22 (Software: price > 200 AND support > 3 years)
- **Repository:** tpmr-lab2-task4

---

## TEST SUMMARY

| Test ID | Description | Status |
|---------|-------------|--------|
| T1 | File Creation | ✅ PASSED |
| T2 | Reading from File | ✅ PASSED |
| T3 | Filter Condition Logic | ✅ PASSED |
| T4 | Filter Functionality | ✅ PASSED |
| T5 | Writing to File | ✅ PASSED |
| T6 | Complete Program Execution | ✅ PASSED |
| T7 | GitHub Actions CI/CD | ✅ PASSED |

**Success Rate:** 100% (7/7 tests passed)

---

## T1: File Creation Test

**Description:** Проверка создания файла с тестовыми данными

**Command:**
```c
createSampleSoftwareFile("data/software_input.txt");
```

**Expected Result:** Файл создан с 10 записями и заголовком

**Actual Result:**
```
✅ Создан файл data/software_input.txt с 10 записями о ПО
```

**File Content:**
```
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
```

**Result:** ✅ PASSED

---

## T2: Reading from File Test

**Description:** Проверка чтения данных из файла

**Command:**
```c
int count = readSoftwareFromFile("data/software_input.txt", all_software, MAX_SOFT);
```

**Expected Result:** 10 записей прочитано корректно

**Actual Result:**
```
✅ Прочитано 10 записей из файла data/software_input.txt
```

**Verification:** Все поля структур заполнены правильно

**Result:** ✅ PASSED

---

## T3: Filter Condition Logic Test

**Description:** Проверка функции `isExpensiveAndLongSupport()` для отдельных записей

| Test Case | Software | Price | Support | Expected | Actual | Result |
|-----------|----------|-------|---------|----------|--------|--------|
| 3.1 | Photoshop | 1500 | 4 | true | true | ✅ |
| 3.2 | WinRAR | 250 | 5 | true | true | ✅ |
| 3.3 | Notepad | 0 | 2 | false | false | ✅ |
| 3.4 | Visual Studio | 0 | 3 | false | false | ✅ |
| 3.5 | AutoCAD | 1200 | 4 | true | true | ✅ |
| 3.6 | Kaspersky | 1800 | 4 | true | true | ✅ |
| 3.7 | 7-Zip | 0 | 5 | false | false | ✅ |
| 3.8 | MATLAB | 2500 | 3 | false | false | ✅ |
| 3.9 | CorelDRAW | 800 | 3 | false | false | ✅ |
| 3.10 | PyCharm | 500 | 4 | true | true | ✅ |

**Condition tested:** `price > 200.0f && support_period > 3`

**Result:** ✅ PASSED (10/10 cases correct)

---

## T4: Filter Functionality Test

**Description:** Проверка функции `filterSoftware()` на всем массиве

**Input:** 10 software records

**Expected Result:** 5 records should pass the filter:
1. Photoshop (1500, 4)
2. WinRAR (250, 5)
3. AutoCAD (1200, 4)
4. Kaspersky (1800, 4)
5. PyCharm (500, 4)

**Actual Result:**
```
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
```

**Result:** ✅ PASSED

---

## T5: Writing to File Test

**Description:** Проверка записи отфильтрованных данных в файл

**Command:**
```c
writeSoftwareToFile("data/software_output.txt", filtered_software, filtered_count);
```

**Expected Result:** Файл создан с 5 записями (только отфильтрованные)

**Actual Result:**
```
✅ Записано 5 записей в файл data/software_output.txt
```

**Output File Content:**
```
Name,Company,Year,Version,Support,Price
Photoshop,Adobe,2022,24.5,4,1500.00
WinRAR,Rarlab,2021,6.1,5,250.00
AutoCAD,Autodesk,2021,2024.0,4,1200.00
Kaspersky,Лаборатория Касперского,2023,21.3,4,1800.00
PyCharm,JetBrains,2023,2023.2,4,500.00
```

**Result:** ✅ PASSED

---

## T6: Complete Program Execution Test

**Description:** Полный запуск программы и проверка всех шагов

**Command:** `make run`

**Expected Result:** Все 5 шагов выполняются успешно

**Actual Output:**
```
=================================================================
Task 4: Software Data Processing
Variant 22: Filter software (price > 200 RUB AND support > 3 years)
Author: Vadim Tyushko
Group: 12
KIC Model: Interface/Kernel/IO/Client
=================================================================

📁 Step 1: Creating sample software data file...
✅ Создан файл data/software_input.txt с 10 записями о ПО

📖 Step 2: Reading software data from file...
✅ Прочитано 10 записей из файла data/software_input.txt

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
✅ Записано 5 записей в файл data/software_output.txt

📄 Step 5: File contents:

--- INPUT FILE (data/software_input.txt) ---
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

--- OUTPUT FILE (data/software_output.txt) ---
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

**Result:** ✅ PASSED

---

## T7: GitHub Actions CI/CD Test

**Description:** Проверка автоматической сборки на GitHub

**Workflow:** `.github/workflows/ci.yml`

| Step | Status | Duration |
|------|--------|----------|
| Checkout repository | ✅ PASSED | 2s |
| Install dependencies | ✅ PASSED | 5s |
| Build with Make | ✅ PASSED | 3s |
| Run the program | ✅ PASSED | 2s |
| Show output files | ✅ PASSED | 1s |
| Clean build | ✅ PASSED | 1s |

**GitHub Actions Status:** ✅ All checks passed

**Result:** ✅ PASSED

---

## KIC Model Verification

| Component | File | Status |
|-----------|------|--------|
| **Interface** | `src/include/software.h` | ✅ Correct |
| **Kernel** | `src/core/software_processor.c` | ✅ Correct |
| **IO** | `src/io/software_file_io.c` | ✅ Correct |
| **Client** | `src/app/main.c` | ✅ Correct |

---

## Requirements Verification

| Requirement | Status |
|-------------|--------|
| Создать текстовый файл с произвольной информацией | ✅ |
| Организовать просмотр содержимого файла | ✅ |
| Организовать чтение и обработку данных из файла | ✅ |
| Сохранить полученные результаты в новый файл | ✅ |
| Структура согласно модели KIC | ✅ |
| Makefile для сборки | ✅ |
| GitHub Actions для автоматизации | ✅ |
| Тесты в папке docs | ✅ |

---

## Conclusion

All tests have been successfully completed. The program correctly implements variant 22 requirements:

**Condition:** `price > 200 AND support_period > 3`

**Results:**
- Total records: 10
- Records matching condition: 5
- Records not matching: 5
- Accuracy: 100%

**Program successfully:**
1. ✅ Creates sample data file
2. ✅ Reads data from file
3. ✅ Filters data correctly
4. ✅ Writes results to new file
5. ✅ Displays all information

**KIC Model Implementation:** ✅ Complete and correct

---

## Test Environment

- **OS:** Windows/Linux (cross-platform)
- **Compiler:** GCC
- **Build tool:** Make
- **Date:** March 9, 2026
- **Tester:** Vadim Tyushko

---

**Signature:** _________________________

**Vadim Tyushko**