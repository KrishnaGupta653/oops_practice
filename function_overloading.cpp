#include<iostream>
using namespace std;
int sum(int a,int b){
    cout<<"hi"<<endl;
    return a+b;
}
float sum(int a,double b){
    cout<<"hello"<<endl;
    return a+b;
    }
float sum(int a,float b){
    cout<<"hello"<<endl;
    return a+b;
    }
int main(){
    int a,b;
    a=1;
    b=2;
    cout<<sum(1,2)<<endl;
    cout<<sum(1,2.5)<<endl;
    cout << sum(1, static_cast<float>(3.5));
    return 0;
}