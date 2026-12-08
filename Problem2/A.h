#ifndef A_H
#define A_H

class A
{
    private:
     char * cptr{};

     int cptrlen(const char*);
     void cptrcopy(char*,const char*);

    protected :
     void print()const;

    public:
     A();
     A(const char*);
     ~A();
};
#endif