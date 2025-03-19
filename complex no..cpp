#include<string>

#include<iostream>
using namespace std;
class Complex{
    int a,b;
    public:
    void setnumber(int n1,int n2){
        a=n1;
        b=n2;
    }
    void print(){
        cout<<a<<b<<endl;
    }
    friend  Complex addc(Complex o1,Complex o2);
    void hi();
};
Complex addc(Complex o1,Complex o2){
    Complex o3;
    o3.setnumber((o1.a+o2.a),(o2.b+o2.b));
    return o3;
}  
void Complex :: hi(){
        cout<<"hi";
     }
int main(){
    Complex c1,c2,a;
    c1.setnumber(2,3);
    c2.setnumber(4,3);
    c1.print();
    c2.print();
    a=addc(c1,c2);
    a.print();
    c1.hi();

}