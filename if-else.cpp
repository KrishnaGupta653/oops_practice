#include<iostream>
#include<iomanip> //setw manipulators
using namespace std;
int main(){
    int a;
    cin>>a;
    if(a<18){
        cout<<"no"<<endl;
    }
    else if (a==18){
        cout<<"hi";
    }
    else{
        cout<<"hola";
    }
}