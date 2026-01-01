#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"Enter the size of Array:";
   cin>>n;
    //input  
    int arr[n];
        for(int i=0;i<=n-1;i++){
            cin>>arr[i];
        }
        int x;
            cout<<"enter element you want to search:";
            cin>>x;
        for(int i=0;i<=n-1;i++){
           if(arr[i]==x){
              cout<<"number is exist:";
           }

        }







}