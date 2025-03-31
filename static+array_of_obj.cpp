#include <iostream>
#include <string>
using namespace std;
class rep{
    int a,b;
    static int count;
    public:
    void set(int a,int b){
        ++count;
        this-> a=a;
        this->b=b;
    }
    static int ser(){
        return count;
    }
    int get(){
        cout<<a<<endl;
        cout<<b<<endl;
    }
};
int rep:: count=100;
int main(){
    // rep r[4];
    rep *r= new rep[4];
    for(int i=0;i<4;i++){
        r[i].set(i,i);
        r[i].get();
    }
    cout<<rep::ser()<<endl;
}
