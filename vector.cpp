/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>


using namespace std;
inline void Keep_window_open() {char ch; cin>>ch; }


int main()
{
    string first_name="???"; // don't know name
    
    int age=-1; // means don't know age
    cout<< "Please Enter your name and age below to proceed: \n";
    cout << "what is your name: "; cin >> first_name;
    cout << "what is your age: ";cin >> age;
    cout << "Hello, " << first_name << " you are " << age << " old!";
    return 0;
}


