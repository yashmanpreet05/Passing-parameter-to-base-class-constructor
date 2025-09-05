#include<iostream>
using namespace std;
class a
{
    int base;
    public:
    a(int t)
    {
        base=t;
        cout<<"\n value of base class :"<<base;
    }
};
class b : public a
{
    int derived;
    public:
    b(int r,int v) : a(r)
    {
        derived=v;
        cout<<"\n derived = "<<derived;
    }
};
int main()
{
    b kk(10,20);
    return 0;
}