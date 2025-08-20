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
void change(Cricketer* c){
    c->score=8900;              //  (*c).score=8900;
}
int main(){
   Cricketer c1("rohit",39,4500,45.6);
   cout<<c1.score<<endl;
   change(&c1);
   cout<<c1.score<<endl;

   Cricketer c2("virat",38,1800,18.2);
//    Cricketer* p=&c1;
//    cout<<(*p).score<<endl;
//    (*p).score=5800;
//    cout<<c1.score<<endl;

}