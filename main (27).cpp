/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
int main()
{
    int a=10;
    int*p=&a;
    cout<<"value of a:"<<a<<endl;
    cout<<"address of a:"<<&a<<endl;
    cout<<"pointer value:"<<*p;
    return 0;
}