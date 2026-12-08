#ifndef B_H
#define B_H

class B
{
    private:
     char * cptr{};

     int cptrlen(const char*);
     void cptrcopy(char*,const char*);

    protected :
     void print()const;

    public:
     B();
     B(const char*);
     ~B();
};
#endif