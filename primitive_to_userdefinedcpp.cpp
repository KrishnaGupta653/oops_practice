#include <iostream>
using namespace std;
// Time Class
class Time {
    int hour;
    int mins;
    public:
     // Default Constructor
    Time(){
       hour = 0;
       mins = 0;
     }
     // Parameterized Constructor
     Time(int t)
     {
        hour = t / 60;
        mins = t % 60;
     }
     void Display()
     {
        cout << "Time = " << hour<< " hrs and "<< mins << " mins\n";
     }
    };
    // Driver Code
int main()
{
 // Object of Time class
 Time T1(95);
//  int dur = 95;
//  // Conversion of int type to class type
//  T1 = dur;
 T1.Display();
 return 0;
}