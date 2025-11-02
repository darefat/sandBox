/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include "TreeType.h"
#include <iostream>
using namespace std;

int main()
{
    TreeType t1;
    ItemType item1 = 'a',
    item2 = 'b', 
    item3 = 'c',
    item4 = 'd', 
    item5 = 'e';
    t1.PutItem(item5);
    t1.PutItem(item2);
    t1.PutItem(item4);
    t1.PutItem(item1);
    t1.PutItem(item3);
    t1.Print(cout);
    cout << endl;
    return 0;
    
}
