#include <iostream>
using namespace std; 
class Time {
    private:
        int hrs, mins; 
    public:
    Time(int, int); 
    operator float();
    ~Time(){
        cout << "Destructor is called."<< endl;}
        }; 

Time::Time(int a, int b)
{
    hrs = a;
    mins = b;
    } 

Time::operator float(){
    cout << "Conversion of Class"<< " Type to Primitive Type"<< endl;
    return (hrs * 60 + mins);
    }

void TypeConversion(int hour, int mins)
{
    int duration; 
    Time t(hour, mins); 
    duration = t;
    cout << "Total Minutes are "<< duration << endl; 
    
    cout << "2nd method operator"<< " overloading " << endl; 
    duration = t.operator float(); 
    cout << "Total Minutes are "<< duration << endl; 
    return;
} 
int main()
{
    int hour, mins;
    hour = 2;
    mins = 20; 
  
    TypeConversion(hour, mins);
    return 0;
}
