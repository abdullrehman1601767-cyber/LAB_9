#include <iostream>
#include "B.h"
using namespace std;

int B::cptrlen(const char * obj)
{
    int len{};
    while(obj[len] != '\0')
    {
        len++;
    }
    return len;
}
void B::cptrcopy(char * des,const char * src)
{
    int i{};
    for(;src[i] != '\0';i++)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}
B::B()
{
    cptr = nullptr;
}
B::B(const char * rhs)
{
    cptr = new char[cptrlen(rhs) + 1];
    cptrcopy(cptr,rhs);
}
B::~B()
{
    cout<<"B::destructor" <<endl;
    delete [] cptr;
}
void B::print()const 
{
    cout<<"cptr B = " <<'"'<<cptr<< '"'<<endl;
}