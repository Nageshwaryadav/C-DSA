#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int age;
    int score;
    float avg;
    Cricketer(string name,int age,int score,float avg){
        this->name=name;
        this->age=age;
        this->score=score;
        this->avg=avg;
    }
    void print(){
     cout<<name<<" "<<age<<" "<<score<<" "<<avg<<endl;
    
}
};

int main(){
    Cricketer c1("rohit",40,4500,45.6);
    // c1.name="rohit";
    // c1.age=40;
    // c1.score=4500;
    // c1.avg=45.6;

     Cricketer c2("virat",38,1800,28.2);
    // c2.name="virat";
    // c2.age=38;
    // c2.score=1800;
    // c2.avg=28.9;

    c1.print();
    c2.print();
    

}