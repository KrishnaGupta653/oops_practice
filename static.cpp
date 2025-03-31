#include <iostream>
using namespace std;
typedef class hero{
private:
    int health;
    // int level;
public:
    int emp;
    static int count;
    void set(int a){
        count++;
        health = a;
    }
    static int random(){
        return count;
    }
    int get(){
        return health;
    }

} stu;
int hero ::count=5;
int main()
{
    stu k, r, i;
    k.set(1);
    cout << k.get()<<endl;
    r.set(2);
    cout << r.get()<<endl;
    i.set(3);
    cout << i.get()<<endl;
    cout<<hero::random()<<endl;
    cout << hero::count<<endl;
}