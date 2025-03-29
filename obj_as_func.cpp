#include <iostream>
using namespace std;
class add{
    int a;
    int b;
    public:
    void set(int c,int d){
        a=c;
        b=d;
    }
    void set(add o1,add o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;
    }
    void display(){
        cout<<a<<b<<endl;
    }
};
int main(){
    add a1,b1,c1;
    a1.set(1,2);
    a1.display();
    b1.set(3,4);
    b1.display();
    c1.set(a1,b1);
    c1.display();

}