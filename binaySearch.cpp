/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int
binarySearch(int array[], int size, int searchValue)
{

      int low, mid, high;
    
      low = 0;
      high = size - 1;
    
    
    
      while (low <= high)
        {
             mid = (high + low) / 2;
              if (searchValue == array[mid])
        	{
        
        	  return mid;
        
        	}
              else if (searchValue > array[mid])
        	{
        
        	  low = mid + 1;
        	}
              else
        	{
        	  high = mid - 1;
        	}
    
        }
        return -1;


}




int
main ()
{
      int arr[] = { 2, 5, 7, 8, 80, 95, 250, 356 };
      
      int userValue;
      
      cout << "Please Enter a value to search if it is on the list:  " << endl;
      cin >> userValue;
    
      int result = binarySearch(arr, 8, userValue);
       
    
      if (result >= 0)
             cout << "The number " << arr[result] << " is in index " << result << endl;
      else
          cout << userValue << " is not on the list" << endl;
        
    
      return 0;

}
