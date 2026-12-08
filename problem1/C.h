#include "B.h"
#include "A.h"
#ifndef C_H
#define C_H

class C : public A , public B
{
    double CDuoble{};
    public:
     C();
     C(int , char,double);
     virtual void print()const;
};
#endif