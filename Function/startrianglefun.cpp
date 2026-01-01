#include<iostream>
using namespace std;
void strtringle(int x){
   for(int i=1;i<=x;i++){
     for(int j=1;j<=i;j++){
         cout<<"*";
     }
     cout<<endl;
   }
}
       int main()
       {
        strtringle(7);
         strtringle(4);
        strtringle(9);
      }








