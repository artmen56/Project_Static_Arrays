#pragma once

#include <utility>
#include <vector>

int linearSearch(const int* arr, int size, int target);

int binarySearch(const int* arr, int size, int target);

std::pair<int, int> minMaxSearch(const int* arr, int size);

std::pair<std::vector<int>, int> searchEqualArithm(const int* arr, int size, int arithmeticMeanMinMax);

int firstGreater(const int* arr, int size, int target);

int firstGreaterOrEqual(const int* arr, int size, int target);

std::pair<int, int> countThresholdsLinear(const int* arr, int size, int a, int b);