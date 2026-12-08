#include <iostream>
#include "A.h"

using namespace std;

A::A()
{
    Anum = 0;
}

A::A(int num)
{
    Anum = num;
}

void A::print()const
{
    cout << "Anum = " << Anum <<endl;
}