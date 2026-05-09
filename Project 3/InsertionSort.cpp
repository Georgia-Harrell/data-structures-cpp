// Georgia Harrell
// Implementation file for InsertionSort class

#include "InsertionSort.h"

// Function to perform insertion sort
void InsertionSort::sort(int values[], int numValues) 
{
    for (int i = 0; i < numValues; i++) 
	{
        int value = values[i];  			// Element to be inserted into the sorted part
        int j = i - 1;

        // Shift elements of sorted part to the right until we find the right position for the value
        while (j >= 0 && values[j] > value) 
		{
            values[j + 1] = values[j];
            j--;
        }
        // Insert the value at its correct position
        values[j + 1] = value;
    }
}

