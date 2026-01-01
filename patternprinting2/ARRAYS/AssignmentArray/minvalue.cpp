#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"enter the size of arry";
     cin>>n;
     int arr[n];
       cout<<"enter the element of arry";
           for(int i=0;i<=n-1;i++){
            cin>>arr[i];
           }
           int min=arr[0];
            for(int i=1;i<=n-1;i++){
                if(min>arr[i])
                min=arr[i];
            }
             cout<<min;







}