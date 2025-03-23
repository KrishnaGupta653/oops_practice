#include <iostream>
#include <string>
using namespace std;
class complex{
    public:
    int a;
    int b;
    void set(int i,int j){
        a=i;
        b=j;
    }
    void display(){
        cout<<a<<"+"<<b<<"i"<<endl;
    }
    friend complex sum(complex o1,complex o2);
    // complex sum(complex o1,complex o2);
    void sum(complex o1,complex o2);
    complex operator +(complex &o){
        complex temp;
        temp.a=a+o .a;
        temp.b=b+o.b;
        cout<<"overloading"<<endl;
        return temp;
}};
complex sum(complex o1,complex o2){
    complex temp;
    temp.a=o1.a+o2.a;
    temp.b=o1.b+o2.b;
    cout<<"friend"<<endl;
    return temp;
}
// complex complex::sum(complex o1,complex o2){
void complex::sum(complex o1,complex o2){//void as no return type
    a=o1.a+o2.a;
    b=o1.b+o2.b;
    cout<<"outside"<<endl;
}
int main(){
    complex c1,c2,c3,c4;
    c1.set(1,2);
    c1.display();
    c2.set(3,4);
    c2.display();
    c3.sum(c1,c2);
    c3.display();
    c3=sum(c3,c1);
    c3.display();
    c4=c3+c3;
    c4.display();
}