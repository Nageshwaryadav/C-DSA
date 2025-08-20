#include<iostream>
using namespace std;

int maze(int sr,int sc,int er,int ec){
    if(sr>er || sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
    int rightWays= maze(sr,sc+1,er,ec);
    int downWays= maze(sr+1,sc,er,ec);
    return rightWays+downWays;

}
//second method;
int maze2(int row,int column){
    if(row<1 || column<1) return 0;
    if(row==1 && column==1) return 1;
    int rightWays=maze2(row,column-1);
    int downWays=maze2(row-1,column);
    return rightWays+downWays;
}
int main(){
     // assume a rectangle of a*b and you are currently at (0,0) and want to reach(a,b) 
               //only down and right are allowed to go . fingd no. of ways to reach.   
    maze(1,1,5,5);
    cout<<maze(1,1,5,5)<<endl;
    maze2(3,3);   //     3 2 1
    cout<<maze2(3,3);  //2
                      // 1    (1,1)
}