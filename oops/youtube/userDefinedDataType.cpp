#include<iostream>
using namespace std;
class Student{// student is a new data type
    public:
    string name;
    int rno;
    float gpa;
    int age;
};
class Car{
    public:
    string name;
    int price;
    int seater;
    string type;

};
int main(){
    Student s;
    s.name="raghav";
    s.rno=76;
    s.gpa=8.2;

    Student s2;
    s2.name="himanshu";
    s2.rno=88;
    s2.gpa=6.2;

    Car c;
    c.name="honda city";
    c.price=1500000;
    c.seater=5;
    c.type="sudan";


    cout<<s.name<<" "<<s.rno<<" "<<s.gpa<<endl;
    cout<<s2.name<<" "<<s2.rno<<" "<<s2.gpa<<endl;
   
   cout<<c.name<<" "<<c.price<<" "<<c.seater<<" "<<c.type<<endl;

}