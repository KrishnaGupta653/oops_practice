#include<string>

#include<iostream>
using namespace std;
class adder{
    int a,b;
    public:
    adder(int x ,int y){
        a=x;
        b=y;
    }
    friend int add(adder& o1); 
};
int  add(adder &o1){
return o1.a+o1.b;
} 
int main(){
    adder a1(4,5);
    int sum =add(a1);
    cout<<sum;
}