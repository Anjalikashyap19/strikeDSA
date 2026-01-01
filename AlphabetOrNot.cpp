#include<iostream>
using namespace std;
int main(){
char ch;
cout<<"Enter a number:";
cin>>ch;
if(ch>96 &&ch<123){
    cout<<"it is small alphabet:";
}
if(ch>64 && ch<91){
    cout<<"it is a capital alphabet:";
}
else
 cout<<"it is not a alphabet:";



}