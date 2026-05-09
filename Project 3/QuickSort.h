#ifndef QUICKSORT_H
#define QUICKSORT_H

class QuickSort 
{
	public:
	    // Function to perform quick sort
	    static void sort(int values[], int low, int high);
	
	private:
	    // Helper function to partition the array
	    static int partition(int values[], int low, int high);
};

#endif // QUICKSORT_H

