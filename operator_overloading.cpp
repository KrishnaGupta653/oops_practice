#include<iostream>
using namespace std;
class A{
    int p;
    int q;
    public:
    A(int a , int b){
        p = a;
        q = b;
    }
    A(){}
    void display(){
        cout << p << " " << q <<  endl;
    }
    A operator ==(A &o){
        A temp;
        temp.p = p + o.p;
        temp.q = q + o.q;
        return temp;
    }
    A operator --(int z){//postfix
        A temp;
        temp.p = p - 2;
        temp.q = q - 2;
        return temp;
    }
    // A operator --(){//prefix
    //     A temp;
    //     temp.p = p - 1;
    //     temp.q = q - 1;
    //     return temp;
    // }
};
int main(){
    A o1(5,10);
    A o2(10,30);
    A o3; 
    o3 = o1 == o2; // o1.operator +(o2)
    o3.display();
    o3 = o1--;
    o3.display();
    o3=--o1;
    o3.display();
}