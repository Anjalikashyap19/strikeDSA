#include<iostream>
using namespace std;
int main(){
 cout<<"Enter a input:";
 int n;
 cin>>n;
 if(n%3==0 || n%5==0){
    if(n%15 !=0){
        cout<<"number is divisible by 5 or 3 but not 15:";
    }
    else{
      cout<<"not matching the condition:";
 }
 }
else{
 
   cout<<"not matching the conditions:";
}




}