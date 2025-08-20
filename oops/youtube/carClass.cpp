#include<iostream>
using namespace std;
class Car{
    public:
    string name;
    int price;
    int seater;
    string type;
};
void print(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seater<<" "<<c.type<<endl;

}
void change(int x){
    x=10;
}
void change(Car c){
    c.name="hello world";
}
int main(){
    Car c1;
        c1.name="jaguar";
        c1.price=10000000;
        c1.seater=2;
        c1.type="sedan";
    print(c1);
    change(c1);
    print(c1);
    // Car c2;
    // c2.name="lambo";
    // c2.price=15000000;
    // c2.seater=2;
    // c2.type="suv";

    // Car c3;
    // c3.name="defender";
    // c3.price=8000000;
    // c3.seater=5;
    // c3.type="suv";
    
    // print(c2);
    // print(c3);

    // int x=4;
    // cout<<x<<endl;
    // change(x);   // pass by value
    // cout<<x<<endl;   
}