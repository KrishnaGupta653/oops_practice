#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;
int main(){
    ifstream out("input.txt", ios::app);
    string line,word;
    if(!out.is_open()){
        cout<<"error";
    }
    // while(getline(cin,line)&& line!="exit"){
    //     out<<line<<"\n";
    // }
    // while(getline(out,line)){
    //     cout<<line<<endl;}
    // int count=0;
    //     while(out>>word){
    //         cout<<word<<endl;
    //         for(char &ch:word){
    //             ch=tolower(ch);
    //             // cout<<ch<<endl;
    //         }
    //         cout<<word<<endl;
    //     }
        while(out>>word){
            cout<<word<<endl;
        }
    
    out.close();
    
}