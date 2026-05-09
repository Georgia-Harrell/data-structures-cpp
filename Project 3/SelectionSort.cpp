// Georgia Harrell
// Implementation file for SelectionSort class

#include "SelectionSort.h"
#include <algorithm>

using namespace std;

// Function to perform selection sort
void SelectionSort::sort(int values[], int numValues) 
{
    // Traverse through all elements in the array
    for (int i = 0; i < numValues - 1; i++) 
	{
        // Find the minimum element in unsorted part
        int minIndex = i;
        for (int j = i + 1; j < numValues; j++) 
		{
            if (values[j] < values[minIndex]) 
			{
                minIndex = j;
            }
        }

        // Swap the found minimum element with the first element
        if (minIndex != i) 
		{
            swap(values[i], values[minIndex]);
        }
    }
}

