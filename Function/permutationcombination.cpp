#include<iostream>
using namespace std;
      int fact(int x){
      int f=1;
         for(int i=1;i<=x;i++){
              f=f*i ;

         } 
         return f;
      }

int main(){
    int n,r;
        cout<<"Enter n";
             cin>>n; 
         cout<<"Enter r";
              cin>>r ;
                 int factn = fact(n);
                  int factr = fact(r);
                  int factnr = fact(n-r);
                 int ncr = factn/(factr*factnr);
                        cout<<ncr;










}