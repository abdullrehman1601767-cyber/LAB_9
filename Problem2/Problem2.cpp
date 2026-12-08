#include <iostream>
#include "C.h"

using namespace std;

int main()
{
    C cptr ("Hello","World","Failed");
    cptr.print();
    return 0;
}