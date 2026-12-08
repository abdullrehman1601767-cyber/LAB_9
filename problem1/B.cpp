#include <iostream>
#include "B.h"

using namespace std;

B::B(char ch)
{
    BChar = ch;
}

void B::print()const
{
    cout << "BChar = " << BChar << endl;
}

