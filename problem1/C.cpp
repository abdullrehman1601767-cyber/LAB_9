#include <iostream>
#include "C.h"

using namespace std;

C::C()
{
    CDuoble = 0.0;
}
C::C(int num,char ch,double dob):A(num),B(ch), CDuoble {dob}
{}

void C::print()const 
{
    B::print();
    cout << "CDouble = " << CDuoble << endl;
    A::print();
}
