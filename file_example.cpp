#include<iostream>
#include<fstream>
using namespace std;
/*
The useful classes for working with files in C++ are:
1.fstreambase
2.ifstream-- > derived from fstreambase
3.ofstream-- > derived from fstreambase
*/
int main(){
    string s1="Krishna gupta",s,s2,s3;
    ofstream output("sample.txt");
    cout<<"enter"<<endl;
    // cin>>s;
    // output<<s;
    getline(cin,s);
    output<<"claass"+s;
    output.close();
    ifstream input("sample.txt");
    // input>>s2;
    // cout<<s2<<endl;
    getline(input,s3);
    
    cout<<s3;
    return 0;
    
}