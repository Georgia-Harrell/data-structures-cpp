// Georgia Harrell
// Implementation file for QuickSort class

#include "QuickSort.h"
#include <algorithm>

using namespace std;

// Function to find the pivot
int medianOfThree(int values[], int low, int high)	// medianOfThree takes three elements, the first, middle, and last and returns the middle value of the three
{													// medianOfThree is good for the average-case.
    int mid = low + (high - low) / 2;				// middle value
    int l = values[low];
    int m = values[mid];
    int h = values[high];
    
    // Return the median of the values
    if ((l > m) != (l > h))
    {
        return low;
    }
    else if ((m > l) != (m > h))
    {
        return mid;
    }
    else
    {
        return high;
    }
}

// Function to partition the array
int QuickSort::partition(int values[], int low, int high) 
{
    // Choosing the pivot as the value of the medianOfThree function
    int pivotIndex = medianOfThree(values, low, high);
    int pivot = values[pivotIndex];  				// Get the pivot value
    
    swap(values[pivotIndex], values[high]); 		// Move pivot to end for partitioning
    
    int i = (low - 1); 								// index of smaller element

    // Traverse the array and rearrange elements based on the pivot value
    for (int j = low; j < high; j++) 
    {
        if (values[j] < pivot) 
        {
            i++;    								// increment index of smaller element
            swap(values[i], values[j]);
        }
    }

    // Swap the pivot element with the element at index i + 1
    swap(values[i + 1], values[high]);
    
    return (i + 1); 								// Return the pivot index
}

// Function to perform quick sort
void QuickSort::sort(int values[], int low, int high) 
{
    if (low < high) 
    {
        // Partition the array and get the pivot index
        int pi = partition(values, low, high);
        
        // Recursively sort the two halves
        sort(values, low, pi - 1);  				// Sort left of pivot
        sort(values, pi + 1, high); 				// Sort right of pivot
    }
}

