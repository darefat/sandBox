/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;

// Bubble Sort (stupid edition)
void bubbleSortStupid(int arr[], int length) {

	// Make N passes through arr[].
	for (int i=0; i < length; i++)

		// Potentially swap any given element.
		for (int j=1; j < length; j++)

			// Check if pairs are out of order.
			if (arr[j] < arr[j - 1]) {

				// Swap.
				int temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
}

void bubbleSortSmarter(int array[], int length) {

		for (int i = 0; i < length; i++) {
			int swaps = 0;
			for (int j = 0; j < length - i - 1; j++) {
				if (array[j] > array[j + 1]) {
					int t = array[j];
					array[j] = array[j + 1];
					array[j + 1] = t;
					swaps++;
					
				}
				//cout << swaps << endl; this will print out the position of each swaps as they happen
				/** 
				***NOTE TO SELF***
				This method of sorting is known as modified bubble sort.
				the cout i put here is to show how the swaps occur if there is any,
				if there were no swaps, it will go to the if statemenet below
				it will display 0 as the numbers of swap that occur, but if ther are swaps
				you will see how the swaps occur
				**/
				 
			}
			if (swaps == 0)
				break;
		}
	}





void selectionSort(int arr[], int length) {

	// Make N passes through the array.
	for (int i = 0; i < length; i++) {

		int min_index = i; // Item which might be swapped out.

		// Find the smallest (index) between i and len-1.
		for (int j = i; j < length; j++)
			if (arr[j] < arr[min_index]) min_index = j;

		// Swap smallest with arr[i] if needed.
		if (i != min_index) {
			int temp = arr[i];
			arr[i] = arr[min_index];
			arr[min_index] = temp;
		}
	}
}

void insertionSort(int arr[], int length) {

	// Make N passes through the array.
	for (int i = 1; i < length; i++)

		// Starting at i, swap pairwise until
		//   can't swap (it's inserted).
		for (int j = i; j > 0; j--) {

			// Swap if right less than left.
		}
}

void insert(int array[], int length) {
		int i, key, j;
		for (i = 1; i < length; i++)
		{
			key = array[i]; // the targeted index to hold in place while the next greater integer move to the right of it
			j = i - 1; 

			/* Move elements of arr[0..i-1], that are
			   greater than key, to one position ahead
			   of their current position */
			while (j >= 0 && array[j] > key) // if this is true continue looping until is false
			{
				array[j+1] = array[j]; 
				j = j-1;
				
			}
			array[j+1] = key; // the next number is now the key after position is switched 
			cout << key << endl;
		}
}


void printArray(int arr[], int length) {

	for (int i = 0; i < length; i++)
		cout << arr[i] << " ";
	cout << endl;
}

int main() {

	//----------------- Bubble Sort ---------------------------//

	int numbers[] = { 5, 1, 7, 6, 10, 3, 4, 9, 2, 8 };

	int length = sizeof(numbers) / sizeof(numbers[0]);

	cout << "Length: " << length << endl;

	//printArray(numbers, length);

	//bubbleSortStupid(numbers, length);

	printArray(numbers, length);

	bubbleSortSmarter(numbers, length);
	
	printArray(numbers, length);

	
	//--------------------- Selection Sort ------------------//

	int numbers_ss[] = { 5, 1, 7, 6, 10, 3, 4, 9, 2, 8 };

	int length_ss = sizeof(numbers_ss) / sizeof(numbers_ss[0]);

	cout << "Length: " << length_ss << endl;

	printArray(numbers_ss, length);

	selectionSort(numbers_ss, length);

	printArray(numbers_ss, length);
	
	//--------------------- Insertion Sort ------------------//

	int numbers_is[] = { 5, 1, 7, 6, 10, 3, 4, 9, 2, 8 };

	int length_is = sizeof(numbers_is) / sizeof(numbers_is[0]);

	cout << "Length: " << length_is << endl;

	printArray(numbers_is, length);

	insertionSort(numbers_is, length);// this does nothing to the array

	printArray(numbers_is, length);

	// insert sort //
	insert(numbers_is, length); // this will sort and arrange in increment. 

	printArray(numbers_is, length);
	
	system("PAUSE");
	return 0;

}

// The insert bubble sort stupid does more swap and is not as efficient as the bubble sort smart
// the fastest is the insert, though it insert and sort but it uses while loop to be more efficient (as in fast and accurate).