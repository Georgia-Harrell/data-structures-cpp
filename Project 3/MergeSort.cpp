// Georgia Harrell
// Implementation file for MergeSort class

#include "MergeSort.h"

// Function to merge two halves of an array
void MergeSort::merge(int values[], int left, int mid, int right) 
{
    int num1 = mid - left + 1;
    int num2 = right - mid;

    // Temporary arrays to hold the two halves
    int leftArr[num1];
	int rightArr[num2];

    // Copy data to leftArr[] and rightArr[]
    for (int i = 0; i < num1; i++) 
	{
        leftArr[i] = values[left + i];
    }
    for (int j = 0; j < num2; j++) 
	{
        rightArr[j] = values[mid + 1 + j];
    }

    // Merge the temporary arrays back into the original array arr[]
    int i = 0; 						// Initial index of leftArr
    int j = 0; 						// Initial index of rightArr
    int k = left; 					// Initial index of merged subarray

    while (i < num1 && j < num2) 
	{
        if (leftArr[i] <= rightArr[j]) 
		{
            values[k] = leftArr[i];
            i++;
        } else 
		{
            values[k] = rightArr[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of leftArr[]
    while (i < num1) 
	{
        values[k] = leftArr[i];
        i++;
        k++;
    }

    // Copy remaining elements of rightArr[]
    while (j < num2) 
	{
        values[k] = rightArr[j];
        j++;
        k++;
    }
}

// Function to perform merge sort
void MergeSort::sort(int values[], int left, int right) 
{
    if (left < right) 
	{
        int mid = left + (right - left) / 2; 	// Middle point
        
        // Sort first and second halves
        sort(values, left, mid);
        sort(values, mid + 1, right);

        // Merge the sorted halves
        merge(values, left, mid, right);
    }
}
