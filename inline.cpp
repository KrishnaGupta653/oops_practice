#include<iostream>
using namespace std;
int sum(const int a,int b){
    // int a=1;
    cout<<a+b;
    return a+b;
}
inline int mul(int a,int b){
    return a*b;
}
int main(){
    cout<<sum(1,2)<<endl;
    cout<<mul(2,2);
}