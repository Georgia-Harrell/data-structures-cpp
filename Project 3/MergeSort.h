// Georgia Harrell
// Specification file for MergeSort class

#ifndef MERGESORT_H
#define MERGESORT_H

class MergeSort 
{
	public:
	    // Function to perform merge sort
	    static void sort(int values[], int left, int right);
	    
	private:
	    // Function to merge two halves of an array
	    static void merge(int values[], int left, int mid, int right);
};

#endif

