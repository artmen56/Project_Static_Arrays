#include <iostream>
#include <vector> 
#include <random>
#include <chrono>
#include <algorithm>
#include <utility>
#include <cmath>
#include <functional>

void randomNumberFillingArray(int* array, int size) {
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<> d(-99, 99);

    for (int i = 0; i < size; ++i) {
        array[i] = d(gen);
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << '\n';
}

void bubbleSort(int* arr, int size) {
    bool swapped;

    for (int i = 0; i < size; ++i) {
        swapped = false;

        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}

void insertionSort(int* arr, int size) {
    for (int i = 1; i < size; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }

        arr[j + 1] = key;
    }
}

void selectionSort(int* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        if (minIndex != i) {
            std::swap(arr[i], arr[minIndex]);
        }
    }
}

void shakerSort(int* arr, int size) {
    int left = 0;
    int right = size - 1;
    int lastSwap;

    while (left < right) {
        lastSwap = left;
        for (int i = left; i < right; ++i) {
            if (arr[i] > arr[i + 1]) {
                std::swap(arr[i], arr[i + 1]);
                lastSwap = i;
            }
        }

        right = lastSwap;

        lastSwap = right;

        for (int i = right; i > left; --i) {
            if (arr[i] < arr[i - 1]) {
                std::swap(arr[i], arr[i - 1]);
                lastSwap = i;
            }
        }

        left = lastSwap;
    }
}

int partition(int* arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j <= high - 1; ++j) {
        if (arr[j] < pivot) {
            i = i + 1;
            std::swap(arr[i], arr[j]);
        }
    }

    std::swap(arr[i + 1], arr[high]);
    return (i + 1);
}

void quickSort(int* arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


std::pair<int, int> minMaxSearch(int* arr, int size) {
    int minValue = arr[0];
    int maxValue = arr[0];

    for (int i = 1; i < size; ++i) {
        if (arr[i] < minValue) {
            minValue = arr[i];
        }
        if (arr[i] > maxValue) {
            maxValue = arr[i];
        }
    }
    return {minValue, maxValue};
}

std::pair<std::vector<int>, int> searchEqualArithm(int* arr, int size, int arithmeticMeanMinMax) {
    std::vector<int> arrIndex;

    int counter = 0;

    for (int i = 0; i < size; ++i) {
        if (arr[i] == arithmeticMeanMinMax) {
            arrIndex.push_back(i);
            counter++;
        }
    }
    
    return {arrIndex, counter};
}

void printEqualIndArithm(std::vector<int> arrIndex, int counterOfIndex) {
    std::cout << "Индексы элементов, которые равны среднему арифмитическому: ";
    for (int index : arrIndex) {
        std::cout << index << " ";
    }
    std::cout << '\n';

    std::cout << "Количество элементов, которые равны среднему арифмитическому: " << counterOfIndex << '\n';
}

int linearSearch(int* arr, int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int binarySearch(int* arr, int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] > target) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return -1;

}

int firstGreater(const int* arr, int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] > target) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return left;
}

int firstGreaterOrEqual(int* arr, int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] >= target) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return left;
}

int countBetweenBinary(int* arr, int size, int a, int b) {
    if (b >= a) {
        return 0;
    }

    int first = firstGreater(arr, size, b);
    int last = firstGreaterOrEqual(arr, size, a);

    return last - first;
}

int countBetweenLinear(int* arr, int size, int a, int b) {
    int count = 0;

    for (int i = 0; i < size; ++i) {
        if (b < arr[i] && arr[i] < a) {
            ++count;
        }
    }

    return count;
}

void exchangeElInd(int* arr, int ind1, int ind2) {
    std::swap(arr[ind1], arr[ind2]);
}

int remMultOf3(int* arr, int size) {
    int numOfSub = 0;

    for (int i = 0; i < size; ++i) {
        if (arr[i] != 0 && arr[i] % 3 == 0) {
            arr[i] = 0;
            numOfSub = numOfSub + 1;
        }
    }

    return numOfSub;
}

int main() {
    const int size = 100;
    int array[size]{};
    int arrayCopy[size]{};
    randomNumberFillingArray(array, size);

    int choice;
    do {
        std::cout << "======МЕНЮ ПРОГРАММЫ======" << '\n';
        std::cout << "1. Сгенерировать новый массив" << '\n';
        std::cout << "2. Реализация сортировок" << '\n';
        std::cout << "3. Поиск минимума и максимума" << '\n';
        std::cout << "4. Среднее значения min/max и поиск совпадений" << '\n';
        std::cout << "5. Подсчёт элементов меньше a и больше b" << '\n';
        std::cout << "6. Бинарный поиск" << '\n';
        std::cout << "7. Обмен элементов" << '\n';
        std::cout << "8. Индивидуальное задание" << '\n';
        std::cout << "0. Выход из программы" << '\n';

        std::cout << "Введите номер реализации из меню программы: ";
        if (!(std::cin >> choice)) {
            std::cerr << "Ожидалось целое число" << '\n';
            return 0;
        }

        switch (choice) {
        case 1: {
            std::cout << "======СОЗДАНИЕ МАССИВА И ГЕНЕРАЦИЯ ДАННЫХ======" << '\n';
            randomNumberFillingArray(array, size);
            std::cout << "Исходный массив:" << '\n';
            printArray(array, size);
            std::cout << '\n';

            break;
        }
        
        case 2: {
            std::cout << "======РЕАЛИЗАЦИЯ СОРТИРОВОК======" << '\n';
            std::copy(array, array + size, arrayCopy);

            auto tBble1 = std::chrono::steady_clock::now();
            bubbleSort(arrayCopy, size);
            auto tBble2 = std::chrono::steady_clock::now();
            auto nsBble = std::chrono::duration_cast<std::chrono::nanoseconds>(tBble2 - tBble1).count();

            std::cout << "Время работы сортировки Bubble sort: " << nsBble << " ns\n";

            std::cout << "Отсортированный массив:" << '\n';
            printArray(arrayCopy, size);
            std::cout << '\n';

            std::copy(array, array + size, arrayCopy);

            auto tIns1 = std::chrono::steady_clock::now();
            insertionSort(arrayCopy, size);
            auto tIns2 = std::chrono::steady_clock::now();
            auto nsIns = std::chrono::duration_cast<std::chrono::nanoseconds>(tIns2 - tIns1).count();

            std::cout << "Время работы сортировки Insertions sort: " << nsIns << " ns\n";

            std::cout << "Отсортированный массив:" << '\n';
            printArray(arrayCopy, size);

            std::cout << '\n';

            std::copy(array, array + size, arrayCopy);

            auto tSel1 = std::chrono::steady_clock::now();
            selectionSort(arrayCopy, size);
            auto tSel2 = std::chrono::steady_clock::now();
            auto nsSel = std::chrono::duration_cast<std::chrono::nanoseconds>(tSel2 - tSel1).count();

            std::cout << "Время работы сортировки Selection sort: " << nsSel << " ns\n";

            std::cout << "Отсортированный массив:" << '\n';
            printArray(arrayCopy, size);

            std::cout << '\n';

            std::copy(array, array + size, arrayCopy);

            auto tShak1 = std::chrono::steady_clock::now();
            shakerSort(arrayCopy, size);
            auto tShak2 = std::chrono::steady_clock::now();
            auto nsShak = std::chrono::duration_cast<std::chrono::nanoseconds>(tShak2 - tShak1).count();

            std::cout << "Время работы сортировки Shaker sort: " << nsShak << " ns\n";

            std::cout << "Отсортированный массив:" << '\n';
            printArray(arrayCopy, size);

            std::cout << '\n';

            std::copy(array, array + size, arrayCopy);
            

            auto tQuick1 = std::chrono::steady_clock::now();
            quickSort(arrayCopy, 0, size - 1);
            auto tQuick2 = std::chrono::steady_clock::now();
            auto nsQuick = std::chrono::duration_cast<std::chrono::nanoseconds>(tQuick2 - tQuick1).count();

            std::cout << "Время работы сортировки Quick sort: " << nsQuick << " ns\n";

            std::cout << "Отсортированный массив:" << '\n';
            printArray(arrayCopy, size);

            std::cout << '\n';

            break;
        }

        case 3: {
            std::cout << "======ПОИСК МИНИМУМА И МАКСИМУМА======" << '\n';

            auto tMinMaxUns1 = std::chrono::steady_clock::now();
            auto [minValueUns, maxValueUns] = minMaxSearch(array, size);
            auto tMinMaxUns2 = std::chrono::steady_clock::now();
            auto nsMinMaxUns = std::chrono::duration_cast<std::chrono::nanoseconds>(tMinMaxUns2 - tMinMaxUns1).count();

            std::cout << "Исходный массив:" << '\n';
            std::cout << "Минимальное значение: " << minValueUns << '\n';
            std::cout << "Максимальное значение: " << maxValueUns << '\n';
            std::cout << "Время работы поиска минимума и максимума в неотсортированном массиве: " << nsMinMaxUns << " ns\n";
            std::cout << '\n';

            std::copy(array, array + size, arrayCopy);
            quickSort(arrayCopy, 0, size - 1);

            auto tMinMaxSort1 = std::chrono::steady_clock::now();
            int minValueSorted = arrayCopy[0];
            int maxValueSorted = arrayCopy[size - 1];
            auto tMinMaxSort2 = std::chrono::steady_clock::now();
            auto nsMinMaxSort = std::chrono::duration_cast<std::chrono::nanoseconds>(tMinMaxSort2 - tMinMaxSort1).count();

            std::cout << "Отсортированный массив:" << '\n';
            std::cout << "Минимальное значение: " << minValueSorted << '\n';
            std::cout << "Максимальное значение: " << maxValueSorted << '\n';
            std::cout << "Время работы поиска минимума и максимума в отсортированном массиве: " << nsMinMaxSort << " ns\n";
            std::cout << '\n';

            break;
        }

        case 4: {
            std::cout << "======СРЕДНЕЕ ЗНАЧЕНИЕ MIN/MAX И ПОИСК СОВПАДЕНИЙ======" << '\n';

            std::copy(array, array + size, arrayCopy);
            quickSort(arrayCopy, 0, size - 1);
            
            int minValueSorted = arrayCopy[0];
            int maxValueSorted = arrayCopy[size - 1];

            int arithmeticMeanMinMax = static_cast<int>(std::round((minValueSorted + maxValueSorted) / 2.0));
            std::cout << "Среднее арифметическое минимального и максимального значения: " << arithmeticMeanMinMax << '\n';

            std::cout << "Поиск индексов элементов и их количества для сортированного массива: " << '\n';
            std::cout << "Поиск индексов, где элемент равен среднему арифмитическому минимального и максимального значения" << '\n';
            auto tSearchEqualSort1 = std::chrono::steady_clock::now();
            auto  [arrIndexSort, counterOfIndexSort] = searchEqualArithm(arrayCopy, size, arithmeticMeanMinMax);
            auto tSearchEqualSort2 = std::chrono::steady_clock::now();
            auto nsSearchEqualSort = std::chrono::duration_cast<std::chrono::nanoseconds>(tSearchEqualSort2 - tSearchEqualSort1).count();
            printEqualIndArithm(arrIndexSort, counterOfIndexSort);
            std::cout << "Время работы поиска для сортированного массива: " << nsSearchEqualSort << " ns" << '\n';
            std::cout << '\n';

            std::cout << "Поиск индексов элементов и их количества для несортированного массива: " << '\n';
            std::cout << "Поиск индексов, где элемент равен среднему арифмитическому минимального и максимального значения" << '\n';
            auto tSearchEqualUnsort1 = std::chrono::steady_clock::now();
            auto  [arrIndex, counterOfIndex] = searchEqualArithm(array, size, arithmeticMeanMinMax);
            auto tSearchEqualUnsort2 = std::chrono::steady_clock::now();
            auto nsSearchEqualUnsort = std::chrono::duration_cast<std::chrono::nanoseconds>(tSearchEqualUnsort2 - tSearchEqualUnsort1).count();
            printEqualIndArithm(arrIndex, counterOfIndex);
            std::cout << "Время работы поиска для несортированного массива: " << nsSearchEqualUnsort << " ns" << '\n';
            std::cout << '\n';
        
            break;
        }

        case 5: {
            std::cout << "======ПОДСЧЁТ ЭЛЕМЕНТОВ МЕНЬШЕ a И БОЛЬШЕ b======\n";

            int a, b;
            std::cout << "Введите a и b: ";
            if (!(std::cin >> a >> b)) {
                std::cerr << "Ожидались два целых числа.\n";
                return 1;
            }

            std::copy(array, array + size, arrayCopy);
            quickSort(arrayCopy, 0, size - 1);

            auto tCountBin1 = std::chrono::steady_clock::now();

            int lessThanA = firstGreaterOrEqual(arrayCopy, size, a);
            int greaterThanB = size - firstGreater(arrayCopy, size, b);

            auto tCountBin2 = std::chrono::steady_clock::now();
            auto nsCountBin = std::chrono::duration_cast<std::chrono::nanoseconds>(tCountBin2 - tCountBin1).count();

            int linearLessThanA = 0;
            int linearGreaterThanB = 0;

            auto tCountLin1 = std::chrono::steady_clock::now();

            for (int i = 0; i < size; ++i) {
                if (arrayCopy[i] < a) {
                    ++linearLessThanA;
                }
                if (arrayCopy[i] > b) {
                    ++linearGreaterThanB;
                }
            }

            auto tCountLin2 = std::chrono::steady_clock::now();
            auto nsCountLin = std::chrono::duration_cast<std::chrono::nanoseconds>(tCountLin2 - tCountLin1).count();

            std::cout << "Количество элементов меньше " << a << ": " << lessThanA << '\n';
            std::cout << "Количество элементов больше " << b << ": " << greaterThanB << '\n';

            std::cout << "Бинарный подсчёт: " << nsCountBin << " нс\n";
            std::cout << "Линейный подсчёт: " << nsCountLin << " нс\n";

            if (lessThanA != linearLessThanA || greaterThanB != linearGreaterThanB) {
                std::cerr << "Результаты бинарного и линейного подсчёта различаются.\n";
            }

            std::cout << '\n';

            break;
        }
        case 6: {
            std::cout << "======БИНАРНЫЙ ПОИСК======" << '\n';

            int target;
            std::cout << "Введите число, наличие которого нужно проверить в отсортированном массиве: ";
            if (!(std::cin >> target)) {
                std::cerr << "Ожидалось целое число.\n";
                return 1;
            }

            const int runs = 1000;
            int binaryIndex = -1;
            int linearIndex = -1;

            std::copy(array, array + size, arrayCopy);
            quickSort(arrayCopy, 0, size - 1);

            auto tIndBin1 = std::chrono::steady_clock::now();

            for (int i = 0; i < runs; ++i) {
                binaryIndex = binarySearch(arrayCopy, size, target);
            }

            auto tIndBin2 = std::chrono::steady_clock::now();
            auto nsIndBin = std::chrono::duration_cast<std::chrono::nanoseconds>(tIndBin2 - tIndBin1).count();

            std::cout << "Бинарный поиск. Индекс: " << binaryIndex << '\n';
            std::cout << "Среднее время: " << static_cast<double>(nsIndBin) / runs << " ns\n";

            auto tIndLin1 = std::chrono::steady_clock::now();

            for (int i = 0; i < runs; ++i) {
                linearIndex = linearSearch(arrayCopy, size, target);
            }

            auto tIndLin2 = std::chrono::steady_clock::now();
            auto nsIndLin1 = std::chrono::duration_cast<std::chrono::nanoseconds>(tIndLin2 - tIndLin1).count();

            std::cout << "Линейный поиск. Индекс: " << linearIndex << '\n';
            std::cout << "Среднее время: " << static_cast<double>(nsIndLin1) / runs << " ns\n";
            std::cout << '\n';

            break;
        }
        case 7: {
            std::cout << "======ОБМЕН ЭЛЕМЕНТОВ======" << '\n';

            int ind1, ind2;
            std::cout << "Введите два индекса: ";
            if(!(std::cin >> ind1 >> ind2)) {
                std::cerr << "Ожидалось два целых числа" << '\n';
                return 1;
            }

            if (ind1 < 0 || ind1 >= size || ind2 < 0 || ind2 >= size) {
                std::cerr << "Индексы должны быть от 0 до " << size - 1 << ".\n";
                break;
            }

            std::copy(array, array + size, arrayCopy);

            std::cout << "Обмен элементами, который выполнится 100 000 раз: " << '\n';

            auto tExcEl1 = std::chrono::steady_clock::now();
            for (int i = 0; i < 100000; ++i) {
                exchangeElInd(arrayCopy, ind1, ind2);
            }

            auto tExcEl2 = std::chrono::steady_clock::now();
            auto nsExcEl = std::chrono::duration_cast<std::chrono::nanoseconds>(tExcEl2 - tExcEl1).count();

            exchangeElInd(arrayCopy, ind1, ind2);

            std::cout << "Массив после обмена: " << '\n';
            printArray(arrayCopy, size);

            std::cout << "Время обмена элементов массива: " << static_cast<double>(nsExcEl) / 100000 << " ns" << '\n';
            std::cout << '\n';

            break;
        }
        case 8: {
            std::cout << "======ИНДИВИДУАЛЬНОЕ ЗАДАНИЕ======" << '\n';
            const int capacity = 100;
            int values[capacity];
            int length;

            std::cout << "Введите размер массива от 1 до 100: ";
            if (!(std::cin >> length)) {
                std::cerr << "Ожидалось целое число" << '\n';
                break;
            }

            if (length < 1 || length > capacity) {
                std::cerr << "Размер должен быть от 1 до " << capacity << '\n';
                break;
            }

            std::cout << "Количество элементов для ввода: " << length << '\n';

            for (int i = 0; i < length; ++i) {
                std::cout << "Введите элемент массива: ";
                if (!(std::cin >> values[i])) {
                    std::cerr << "Ожидалось целое число.\n";
                    return 1;
                }
            }

            std::cout << "Исходный массив:" << '\n';
            printArray(values, length);
            const int replacements = remMultOf3(values, length);
            std::cout << "Преобразованный массив:" << '\n';
            printArray(values, length);
            std::cout << "Количество замен: " << replacements << '\n';

            break;
        }

        case 0: {
            break;
        }
        
        default: {
            std::cout << "Такого пункта в меню нет." << '\n';
        }
        }
    } while (choice != 0);

    return 0;
}