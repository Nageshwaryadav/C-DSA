#include<iostream>
using namespace std;
class Student{
public:
   int rno;
    string name;
    // float marks;
    Student(){

    }
    Student(int r,string n,float m){
        this->rno=r;
        this->name=n;
        this->marks=m;
    }
    float getMarks(){//getter
        return marks;
    }
    void setMarks(float m){// setter
        marks=m;
    }
private: 
float  marks;
   
};
int main(){
    Student s1(76,"virat",86.6);// marks ko change ,print nhi kr skta
   // cout<<s1.marks<<endl;
    //cout<<s1.getmarks()<<endl;
    s1.setMarks(98.5);
}