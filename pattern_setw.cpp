// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     int size=5;
//     for (int i=1; i<=size; i++) {
//         cout << setw(size - i + 1);
//         for (int j=1; j<i*2 ;j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//     *
//    ***
//   *****
//  *******
// *********

#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int size=5;
    cout<<setw(3)<<"varun"<<endl;
    // for (int i=1; i<=size; i++) {
    //     for (int j=0; j<i ;j++) {
    //         cout <<"*";
    //     }
    //     cout << endl;
    // }
    // // *
    // // **
    // // ***
    // // ****
    // // *****
    // for (int i=1; i<=size; i++) {
    //     cout<<setw(size-i)<<"";
    //     for (int j=0; j<i ;j++) {
    //         cout <<"*";
    //     }
    //     cout << endl;
    // }
    // //     *
    // //    **
    // //   ***
    // //  ****
    // // *****
    for (int i=1; i<size; i++) {
        // cout<<setw(size-i)<<"";
        // for (int j=0; j<i;j++) {
        //     // cout <<"*";
        //     cout<<setw();
        //  }
        cout<<setw(size-i+1);
        cout <<"*"<<endl;
    }
    return 0;
}