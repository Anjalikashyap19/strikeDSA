//WAP to print reverse of given number

#include<iostream>
using namespace std;
int main(){
   cout<<"Enter a number:";
   int n;
   cin>>n;
   int lastDigit = 0;
    while(n>0){
       lastDigit = n%10;  
        n=n/10;
         
    
       cout<<lastDigit ;
    }




}