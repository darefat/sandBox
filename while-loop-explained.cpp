/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;

int main()
{
    
    string previous = "";
    string current; 
    
    while(cin>>current) {
        if(previous == current)
            cout<< "repeated word: " << current<< endl; 
            
    previous = current; // this will copy current to previous and the loop will go ogain 

    }

    return 0;
}
