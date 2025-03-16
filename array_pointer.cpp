#include<iostream>
#include<string>
using namespace std;
int main(){
    int a=4;
    int *p=&a;
    // cout<<*a;
    cout<<*p<<endl;
    int *q=new int(5);
    cout<<*q<<endl;
    int *arr=new int[3];
    arr[0]=1;
    arr[1]=2;
    arr[2]=3;
    *(arr+1)N=6;
    // delete[] arr;
    cout<<arr[0]<<endl;
    cout<<arr[1]<<endl;
    cout<<arr[2]<<endl;
}