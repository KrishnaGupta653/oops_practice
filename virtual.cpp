#include <iostream>
#include <string>
using namespace std;
class A{
    public:
    void display(){
        cout<<"base"<<endl;
    }
};
class B:public A{
    public:
    void display(){
        cout<<"derived"<<endl;
    }
};
int main(){
    A *a1;
    B b1,*b2;
    a1=&b1;
    a1->display();
    b2=&b1;
    b2->display();
    b1.A::display();
    
}