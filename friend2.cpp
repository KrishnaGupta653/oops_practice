#include <iostream>
using namespace std;
class y;
class x
{
private:
    int a;
public:
    void set(int n1)
    {
        a = n1;
    }
    void p()
    {
        cout << a << endl;
    }
    friend int sum(x &, y &);
};
class y
{
private:
    int b;

public:
    void set(int n1)
    {
        b = n1;
    }
    void p()
    {
        cout << b << endl;
    }
    friend int sum(x &, y &);
};
int sum(x &o1, y &o2)
{
    int i = o1.a;
    o1.a = o2.b;
    o2.b = i;
}
int main()
{
    x c1;
    y c2;
    c1.set(1);
    c1.p();
    c2.set(3);
    c2.p();
    sum(c1, c2);
    c1.p();
    c2.p();
}
