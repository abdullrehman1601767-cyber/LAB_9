#ifndef A_H
#define A_H

class A
{
    private:
     int Anum{};
    protected:
    virtual void print()const;
    public:
     A();
     A(int);
     
};
#endif