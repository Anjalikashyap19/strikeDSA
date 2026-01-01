#include<iostream>
using namespace std;
int gcd(int a,int b){
    int hcf=1;
    for(int i=1;i<=min(a,b);i++){
        if(a%i==0 && b%i==0){
        hcf=i;
    }
}
    return hcf;
}

    int main(){
            cout<<"Enter 1st number:";
       int a;
         cin>>a;
            cout<<"Enter 2nd number:";
       int b;
          cin>>b;
            cout<<gcd(a,b);
    }




    



