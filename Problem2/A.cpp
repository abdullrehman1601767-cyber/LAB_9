#include <iostream>
#include "A.h"
using namespace std;

int A::cptrlen(const char * obj)
{
    int len{};
    while(obj[len] != '\0')
    {
        len++;
    }
    return len;
}
void A::cptrcopy(char * des,const char * src)
{
    int i{};
    for(;src[i] != '\0';i++)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}
A::A()
{
    cptr = nullptr;
}
void A::print()const 
{
    cout<<"cptr A = " <<'"'<<cptr<< '"'<<endl;
}
A::A(const char * rhs)
{
    cptr = new char[cptrlen(rhs) + 1];
    cptrcopy(cptr,rhs);
}
A::~A()
{
    cout<<"A::destructor" <<endl;
    delete [] cptr;
}