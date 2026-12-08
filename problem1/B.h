#ifndef B_H
#define B_H

class B
{
     char BChar{};
    protected:
     virtual void print()const;
    public:
     B() = default;
     B(char);

};
#endif