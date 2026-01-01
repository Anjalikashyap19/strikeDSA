#include<iostream>
using namespace std;
int main(){
cout<<"Enter the marks:";
int a;
cin>>a;
if(a>=90){
    cout<<"your grade is A+:";
}
else{
   if(a>=80){
    cout<<"your grade is A:";
   }
   else{
      if(a>=70){
        cout<<"your grade is B:";
      }
      else{
        if(a>=60){
            cout<<"your grade is c:";
        }
         else{
           if(a>=50){
              cout<<"you are pass:";
           }
           else{
              cout<<"you are fail:";
           }
         }
      }

   }
}
}