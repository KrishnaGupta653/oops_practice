// Method1
#include<iostream>
using namespace std;
typedef class hero{
    private:
    int health;
    // int level;
    public:
    char level;
    void print(){
        cout<<level<<endl;
    }
    int gethealth(){
        return health;
    }
    char getlevel(){
        return level;
    }
    void sethealth(int h);

    void setlevel(int ch){
        level=ch;
    }
}h;
void h :: sethealth(int h){
        health=h;
    }
int main(){
    h h1;
    // h1.health=70;
    h1.sethealth(70);
    h1.level='A';
    cout<<h1.gethealth()<<endl;
    cout<<h1.level<<endl;

    
    return 0; 
}

// //Method2
// typedef class hero{
//     private:
//     int health;
//     // int level;
//     public:
//     char level;
    
//     void print(){
//         cout<<level<<endl;}
//     int gethealth(){
//         return health;}
//     char getlevel(){
//         return level;}
//     void sethealth(int h);{
//         health=h;}
//     void setlevel(int ch){
//         level=ch;}
// }h;
// int main(){
//     h h1;
//     // h1.health=70;
//     h1.sethealth(70);
//     h1.level='A';
//     cout<<h1.gethealth()<<endl;
//     cout<<h1.level<<endl;

    
//     return 0; 
// }