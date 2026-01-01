#include<iostream>
using namespace std;
int main(){
cout<<"enter a number:";
int n;
cin>>n;
if(n>=100 && n<=999)
{
 cout<<"it is a three digit number";
}
//if(n>1000);
//{
//cout<<"not a three digit number";
//}
else{
    cout<<"not three digit";
}
}