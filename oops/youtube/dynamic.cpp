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
    
};
int main(){
    Cricketer* c1=new Cricketer("virat",36,25000,55.2);
    cout<<c1->name<<" "<<c1->score<<endl;

}