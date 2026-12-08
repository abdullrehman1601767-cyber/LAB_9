#ifndef C_H
#define C_H
#include "A.h"
#include "B.h"
class C : public A,public B
{
    private:
     char * cptr{};

     int cptrlen(const char*);
     void cptrcopy(char*,const char*);
     

    public:
     C();
     C(const char*,const char*,const char*);
     ~C();

     void print()const;
};
#endif