#include <iostream>
using namespace std;
class complex
{
private:
    int a;
    int b;
public:
    void set(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void p()
    {
        cout << a << "+" << b << endl;
    }
    friend complex sum(complex o1, complex o2);
    // void sum(complex o1,complex o2){
    //     a=o1.a+o2.a;
    //     b=o1.b+o2.b;
    // }
};
complex sum(complex o1, complex o2)
{
    complex o3;
    o3.set((o1.a + o2.a), (o1.b + o2.b));
    return o3;
}
int main()
{
    complex c1, c2, c3;
    c1.set(1, 2);
    c1.p();
    c2.set(3, 4);
    c2.p();
    c3 = sum(c1, c2);
    c3.p();
}