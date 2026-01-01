#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the marks:";
    cin>>a;
    cin>>b;
    cin>>c;
       if(a<b && a<c){
        cout<<a<<"is least mark:";
    }
    else
       if(b<a && b<c){
        cout<<b<<"is least mark:";
       }
    else
       cout<<c<<"is least mark:";










}