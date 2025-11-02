/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
C#, VB, Perl, Swift, Prolog, Javascript, Pascal, HTML, CSS, JS
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
int main(){
    int i,n;
    // set the number the max number the array can hold 
    float arr[10];
    cout << "Enter total number of elements you want to compare: ";
    cin >> n;
    cout << endl;
    while (n>10 || n<=0)
    {
        // print error when the number of element is not in range 
        cout << "Error! number should in range of (1 to 10)." << endl;
        cout << "Enter the number again: ";
        cin >> n; // ask for the first element from the user 
    }
    for(i=0;i<n;++i)  /* itereate to ensure it is stored in first available index. */
    {
       cout << "Enter number " << i+1 << " : "; 
       cin >> arr[i]; // ask for the second element from the user
    }
    for(i=1;i<n;++i)  /* itereate to ensure it is stored in second available index  */
    {
       if(arr[0]<arr[i]) /* compare the elements in the array find the largest element*/
           arr[0]=arr[i];
    }
    // print the largest element 
    cout << "Largest element = " << arr[0];
    return 0;
}