#include<iostream>
#include<string>
using namespace std;
class hero{
    int a;
    int b;
    public:
    hero(){
        cout<<"hi";
    }
    // hero(int a){
    //    this->a=a;
    // }
    hero(int a,int b=1){
        this->a=a;
        this->b=b;
    }
    void get(){
        cout<<a<<b<<endl;
    }
    ~hero(){
        cout<<"delete";
    }
};
int main(){
    hero h1;
    h1=1;
    h1.get();
    hero *h2=new hero(5);
    *h2=33;
    hero *h3=new hero(10);
    h2->get();
    (*h2).get();
    (*h3).get();
    delete h2;
    delete h3;

}