/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>


using namespace std;

int linerSearch(int array[], int size, int userValue) {
    for(int i = 0;  i < size; i++) {
        if(userValue == array[i]) {
            return i; 
        }
        
        
    } 
     
     return -1; 
}

int main()
{
    int arr[] = {10, 49, 209, 2, 4, 198, 1000, 2948, 103};
     int userValue; 
    cout << "Please Enter the number from number to find the index:  " << endl;
    
    cin >> userValue; 
    
    int result = linerSearch(arr, 9, userValue);
       cout << result << endl;
       
       if(result >= 0) {
           cout << "The number "<< arr[result] << " is in index " << result << endl;
       }
         else {
             cout << "The number  " << arr[result] << " is not on the list" << endl; 
         }
    return 0;
}



