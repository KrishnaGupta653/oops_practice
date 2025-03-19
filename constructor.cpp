// #include<iostream>
// #include<string>
// using namespace std;
// class Student{
//     string name;
//     public:
//     Student(string &n){
//         name=n;
//     }
//     string getname(){
//             return name;
//     } 

// };
// int main(){
//     string name = "Alice";
//     Student *s1=new Student(name);
    
//     cout<<(*s1).getname();
// }

// #include<iostream>
// #include<string>
// using namespace std;
// class Student{
//     string name;
//     public:
//     Student(string &name){
//         this->name=name;
//     }
//     string getname(){
//             return name;
//     } 

// };
// int main(){
//     string name = "Alice";
//     Student *s1=new Student(name);
    
//     cout<<(*s1).getname();
// }

#include<iostream>
#include<string>
using namespace std;
class Student{
    string name;
    public:
    Student(const string &name){
        this->name=name;
    }
    string getname(){
            return name;
    } 

};
int main(){
    string name = "Alice";
    Student *s1=new Student(name);
    
    cout<<(*s1).getname();
}