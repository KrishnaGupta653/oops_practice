// #include <iostream>
// using namespace std;
// int main()
// {
//     double x = 12.2;
//     // Explicit conversion from double to int
//     int sum = (int)x + 1;
//     cout << "Sum = " << sum;

//     return 0;
// }

#include <iostream>
using namespace std;
int main() {
    int intValue = 10;
    float f=12.2;
    // C-style cast
    double doubleValueCStyle = (double)intValue;
    // static_cast
    double doubleValueStaticCast = static_cast<double>(intValue);
    cout << "C-style cast: " << doubleValueCStyle<< endl;
    cout << "static_cast: " << doubleValueStaticCast<<endl;
    cout<<f<<endl<<static_cast<int>(f)<<endl;
    cout<<(int)f<<endl;
    return 0;
}
