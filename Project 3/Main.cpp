// Georgia Harrell
// This program was created using Dev-C++.
// It was run on an XPS 15 9520, with Windows 11 Home, a 12th Gen Intel I7-12700H 2.3 GHz, and 64 GB of RAM.
// This program implements 4 sort algorithms, InsertionSort, SelectionSort, QuickSort, and MergeSort, and measures their performance.
// In order for the measurements to register, It is set up to run the performance test 10000 times for arrays smaller than 5000,
// and 100 times for arrays larger than 5000. This needs to be kept in mind when comparing performance.
// If the amount of runs is too much or too litter for other devices, they can easily be adjusted in PerformanceTest.cpp
// To change 10000 runs, change the quantity on lines 24, 33, 69, and 77.
// To change 100 runs, change the quantity on lines 38, 47, 82, and 90.

#include <iostream>
#include <fstream>
#include <sstream>
#include "MergeSort.h"
#include "QuickSort.h"
#include "SelectionSort.h"
#include "InsertionSort.h"
#include "PerformanceTest.h"
#include <chrono>
#include <iomanip>

using namespace std;

	// Print array
void printArray(int values[], int size) 
{
    for (int i = 0; i < size; i++) 
	{
        cout << values[i] << " ";
    }
    cout << endl;
}

	// Read input from a file and store in a dynamically allocated array
int* ReadDataFromFile(const string& unsortedData, int& size) 
{
    ifstream inFile(unsortedData);
    
    if (!inFile) 
	{
        cerr << "Error: Could not open the file " << unsortedData << endl;
        return nullptr;
    }
    size = 0;
    int num;
    
    while (inFile >> num) 
	{
        size++;  					// Count the number of elements
    }

    // Allocate memory based on the size
    inFile.clear();  				// Clear any error state
    inFile.seekg(0, ios::beg);  	// Rewind file to start reading again
    
    int* arr = new int[size];
    
    int i = 0;
    while (inFile >> num) 
	{
        arr[i++] = num;
    }
    
    inFile.close();
    return arr;
}

int main() 
{
    string unsortedData = "input.txt";
    int value;

    // Read data from the file
    int* arr = ReadDataFromFile(unsortedData, value);
    int* arr2 = ReadDataFromFile(unsortedData, value);
    int* arr3 = ReadDataFromFile(unsortedData, value);
    int* arr4 = ReadDataFromFile(unsortedData, value);
		    
	if (arr == nullptr || arr2 == nullptr || arr3 == nullptr || arr4 == nullptr) 
	{
        return 1;  					// Exit if file reading fails
    }
    
    // Demonstrate InsertionSort
    cout << "Original array for InsertionSort: \n";
    printArray(arr, value);
    InsertionSort::sort(arr, value); 
    cout << endl << "Sorted array using InsertionSort: \n";
    printArray(arr, value);
 	cout << endl;
 	
    // Demonstrate SelectionSort
    cout << "Original array for SelectionSort: \n";
    printArray(arr2, value);
	SelectionSort::sort(arr2, value);
    cout << endl << "Sorted array using SelectionSort: \n";
    printArray(arr2, value);
 	cout << endl;
 	
    // Demonstrate QuickSort
    cout << "Original array for QuickSort: \n";
    printArray(arr3, value);
    QuickSort::sort(arr3, 0, value-1);
    cout << endl << "Sorted array using QuickSort: \n";
    printArray(arr3, value);
	cout << endl;
	    
    // Demonstrate MergeSort
    cout << "Original array for MergeSort: \n";
    printArray(arr4, value);
    MergeSort::sort(arr4, 0, value-1);
    cout << endl << "Sorted array using MergeSort: \n";
    printArray(arr4, value);    
	cout << endl;
			  
    // Clean up dynamically allocated memory
    delete[] arr;
    delete[] arr2;
    delete[] arr3;
    delete[] arr4;

	// Run Performance Tests
    string ascending100 = "input100Ascending.txt";
    string descending100 = "input100Descending.txt";
    string ascending1000 = "input1000Ascending.txt";
    string descending1000 = "input1000Descending.txt";
    string ascending10000 = "input10000Ascending.txt";
	string descending10000 = "input10000Descending.txt";
	//string unsorted10000 = "input10000Unsorted.txt";
	  
    int* arrAscending100 = ReadDataFromFile(ascending100, value);
    
    cout << "Performance on 1-100 in Ascending Order" << endl;
    runPerformanceTest("InsertionSort", arrAscending100, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrAscending100, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrAscending100, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrAscending100, value, MergeSort::sort);
    cout << endl;
    
    int* arrDescending100 = ReadDataFromFile(descending100, value);
 
    cout << "Performance on 1-100 in Descending Order" << endl;   
    runPerformanceTest("InsertionSort", arrDescending100, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrDescending100, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrDescending100, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrDescending100, value, MergeSort::sort);
    cout << endl;
    
    int* arrAscending1000 = ReadDataFromFile(ascending1000, value);
    
    cout << "Performance on 1-1000 in Ascending Order" << endl;
    runPerformanceTest("InsertionSort", arrAscending1000, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrAscending1000, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrAscending1000, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrAscending1000, value, MergeSort::sort);
    cout << endl;
    
    int* arrDescending1000 = ReadDataFromFile(descending1000, value);
 
    cout << "Performance on 1-1000 in Descending Order" << endl;   
    runPerformanceTest("InsertionSort", arrDescending1000, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrDescending1000, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrDescending1000, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrDescending1000, value, MergeSort::sort);
    cout << endl;
    
    int* arrAscending10000 = ReadDataFromFile(ascending10000, value);
    
    cout << "Performance on 1-10000 in Ascending Order" << endl;
    runPerformanceTest("InsertionSort", arrAscending10000, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrAscending10000, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrAscending10000, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrAscending10000, value, MergeSort::sort);
    cout << endl;
    
    int* arrDescending10000 = ReadDataFromFile(descending10000, value);
 
    cout << "Performance on 1-10000 in Descending Order" << endl;   
    runPerformanceTest("InsertionSort", arrDescending10000, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrDescending10000, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrDescending10000, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrDescending10000, value, MergeSort::sort);
    cout << endl;
   
    /*int* arrUnsorted10000 = ReadDataFromFile(unsorted10000, value);
 
    cout << "Performance on an Unsorted List of Integers from 1-10000" << endl;   
    runPerformanceTest("InsertionSort", arrUnsorted10000, value, InsertionSort::sort);
    runPerformanceTest("SelectionSort", arrUnsorted10000, value, SelectionSort::sort);
    runPerformanceTestWithBounds("QuickSort", arrUnsorted10000, value, QuickSort::sort);
    runPerformanceTestWithBounds("MergeSort", arrUnsorted10000, value, MergeSort::sort);
    cout << endl;*/
    
    // Clean up dynamically allocated memory
    delete[] arrAscending100;
    delete[] arrDescending100;
    delete[] arrAscending1000;
    delete[] arrDescending1000;
    delete[] arrAscending10000;
    delete[] arrDescending10000;
    //delete[] arrUnsorted10000;
    return 0;
}