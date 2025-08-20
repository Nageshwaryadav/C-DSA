#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rno;
    float gpa;
    
//constructor
    Student(string n, int r, float g){ // parameterised constructor
        name =n;
        rno=r;
        gpa=g;
     }
    Student(){//default constructor

    }

};
int main(){
    Student s1("Student1",1,8.5);
    // s1.name="Student1";
    // s1.rno=1;
    // s1.gpa=8.5;

    Student s2;
    s2.name="Student2";
    s2.rno=2;
    s2.gpa=8.2;
    
    Student s3=s1;//Deep copy
    s3.name="manish";

    Student s4(s1);// copy constructor,deep copy


    cout<<s1.name<<" "<<s1.rno<<" "<<s1.gpa<<" "<<endl;
    cout<<s2.name<<" "<<s2.rno<<" "<<s2.gpa<<" "<<endl;
    cout<<s3.name<<" "<<s3.rno<<" "<<s3.gpa<<" "<<endl;
     cout<<s4.name<<" "<<s4.rno<<" "<<s4.gpa<<" "<<endl;
}