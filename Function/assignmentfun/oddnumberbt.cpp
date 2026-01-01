#include<iostream>
using namespace std;
 int odd(int x, int y){
    if(x>y) swap(x,y);
     for(int i=x;i<=y;i++){
        if(i%2 !=0){
            cout<<i<<" ";
        }
     }
 }


int main(){
    odd(20,5);
}