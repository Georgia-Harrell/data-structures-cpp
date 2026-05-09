// Georgia Harrell
// Specification file for PerformanceTest class

#ifndef PERFORMANCETEST_H
#define PERFORMANCETEST_H

#include <chrono>
#include <iostream>
#include <iomanip>

using namespace std;

// Function to run the performance test for a sorting algorithm
void runPerformanceTest(const string& algorithmName, int* arr, int size, void (*sortFunc)(int[], int));

void runPerformanceTestWithBounds(const string& algorithmName, int* arr, int size, void (*sortFunc)(int[], int, int));

#endif
