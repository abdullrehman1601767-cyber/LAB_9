#include <iostream>
#include "C.h"
using namespace std;

int C::cptrlen(const char * obj)
{
    int len{};
    while(obj[len] != '\0')
    {
        len++;
    }
    return len;
}
void C::cptrcopy(char * des,const char * src)
{
    int i{};
    for(;src[i] != '\0';i++)
    {
        des[i] = src[i];
    }
    des[i] = '\0';
}
C::C()
{
    cptr = nullptr;
}
C::C(const char * Aptr,const char* Bptr,const char * Cptr):A(Aptr),B(Bptr)
{
    cptr = new char[cptrlen(Cptr) + 1];
    cptrcopy(cptr,Cptr);
}

void C::print()const 
{
    B::print();
    A::print();
    cout<<"cptr C = " <<'"'<<cptr<< '"'<<endl;
}

C::~C()
{
    cout<<"C::destructor" <<endl;
  delete [] cptr;
}
