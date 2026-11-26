#include "arrayUtils.hpp"
#include <random>
#include <iostream>
#include <utility>

void randomNumberFillingArray(int* array, int size) {
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<> d(-99, 99);

    for (int i = 0; i < size; ++i) {
        array[i] = d(gen);
    }
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << '\n';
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
