// Georgia Harrell
// Implementation file for PerformanceTest class

#include "PerformanceTest.h"

using namespace std;

// Function to run the performance test for a sorting algorithm that takes only size
void runPerformanceTest(const string& algorithmName, int* arr, int size, void (*sortFunc)(int[], int)) 
{
    // Make a copy of the original array to ensure it's not modified by previous sorts
    int* arrCopy = new int[size];
    for (int i = 0; i < size; ++i) 
	{
        arrCopy[i] = arr[i];
    }

    // Perform the sort and measure the time
    chrono::time_point<chrono::high_resolution_clock> start;
	start = chrono::high_resolution_clock::now();
	
	if(size <= 5000)
	{
		for (int i = 0; i < 10000; i++)  					// Run the sort 10000 times
	    {
	        sortFunc(arrCopy, size);
	    }
	    chrono::time_point<chrono::high_resolution_clock> end;
		end = chrono::high_resolution_clock::now();
	    chrono::duration<double> elapsed = end - start;
	
	    // Output the results
	    cout << "Execution time for " << algorithmName << " (10000 runs) in seconds = "
	         << fixed << setprecision(8) << elapsed.count() << endl;
	}
	else if (size > 5000)
	{
		for (int i = 0; i < 100; i++)  					// Run the sort 100 times
	    {
	        sortFunc(arrCopy, size);
	    }
	    chrono::time_point<chrono::high_resolution_clock> end;
		end = chrono::high_resolution_clock::now();
	    chrono::duration<double> elapsed = end - start;
	
	    // Output the results
	    cout << "Execution time for " << algorithmName << " (100 runs) in seconds = "
	         << fixed << setprecision(8) << elapsed.count() << endl;
	}

    // Clean up dynamically allocated memory
    delete[] arrCopy;
}

// Function to run the performance test for sorting algorithms that need low and high bounds
void runPerformanceTestWithBounds(const string& algorithmName, int* arr, int size, void (*sortFunc)(int[], int, int)) 
{
    int* arrCopy = new int[size];
    
    for (int i = 0; i < size; ++i) 
	{
        arrCopy[i] = arr[i];
    }

    chrono::time_point<chrono::high_resolution_clock> start;
	start = chrono::high_resolution_clock::now();
	if (size <= 5000)
	{
	    for (int i = 0; i < 10000; i++)  				// Run the sort 10000 times
	    {
	        sortFunc(arrCopy, 0, size - 1);  			// Pass low and high index for algorithms like QuickSort and MergeSort
	    }
	    chrono::time_point<chrono::high_resolution_clock> end;
		end = chrono::high_resolution_clock::now();
	    chrono::duration<double> elapsed = end - start;
	
	    cout << "Execution time for " << algorithmName << " (10000 runs) in seconds = "
	         << fixed << setprecision(8) << elapsed.count() << endl;
	}
	else if (size > 5000)
	{
	    for (int i = 0; i < 100; i++)  					// Run the sort 100 times
	    {
	        sortFunc(arrCopy, 0, size - 1);  			// Pass low and high index for algorithms like QuickSort and MergeSort
	    }
	    chrono::time_point<chrono::high_resolution_clock> end;
		end = chrono::high_resolution_clock::now();
	    chrono::duration<double> elapsed = end - start;
	
	    cout << "Execution time for " << algorithmName << " (100 runs) in seconds = "
	         << fixed << setprecision(8) << elapsed.count() << endl;	
	}
    delete[] arrCopy;
}
