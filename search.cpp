#include "search.hpp"

int linearSearch(const int* arr, int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int binarySearch(const int* arr, int size, int target) {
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

std::pair<int, int> minMaxSearch(const int* arr, int size) {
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

std::pair<std::vector<int>, int> searchEqualArithm(const int* arr, int size, int arithmeticMeanMinMax) {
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

int firstGreaterOrEqual(const int* arr, int size, int target) {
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

std::pair<int, int> countThresholdsLinear(const int* arr, int size, int a, int b) {
    int linearLessThanA = 0;
    int linearGreaterThanB = 0;
    
    for (int i = 0; i < size; ++i) {
        if (arr[i] < a) {
            ++linearLessThanA;
        }
        if (arr[i] > b) {
            ++linearGreaterThanB;
        }
    }

    return {linearLessThanA, linearGreaterThanB};
}
