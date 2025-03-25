#include <iostream>
#include <string>
using namespace std;
int c=5;
int main(){
    int a=4,b=5;
    int c=a+b;
    cout<<c<<endl;
    cout<<::c<<endl;
    char z='a';
    int i=65;
    cout<<static_cast<int>(z)<<endl;
    cout<<static_cast<char>(i)<<endl;

}