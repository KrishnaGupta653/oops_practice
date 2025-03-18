#include<iostream>
#include<string>
using namespace std;
class hero{
    int a;
    int b;
    public:
    // hero(){
    //     cout<<"hi";
    // }
    hero(int a){
        this->a=a;
    }
    hero(hero &o){
        this->a=o.a;
        cout<<"copy"<<endl;
    }
    void get(){
        cout<<a<<endl;
    }
};
int main(){
    hero h1(10);
    h1.get();
    hero h2(h1);
     h2.get();
}