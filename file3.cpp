#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream out("input.txt", ios::app);
    string line;
    if(!out.is_open()){
        cout<<"error";
    }
    while(getline(cin,line)&& line!="exit"){
        out<<line<<"\n";
    }
    out.close();
    
}