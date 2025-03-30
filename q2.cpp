#include <iostream>
using namespace std;
typedef class student
{
private:
    int marks;
    // int level;
public:
    int id;
    void setmarks(int a)
    {
        marks = a;
    }
    int getmarks()
    {
        return marks;
    }

} stu;
int main()
{
    stu k;
    k.id = 123;
    k.setmarks(70);
    cout << k.id << endl;
    cout << k.getmarks() << endl;
}
