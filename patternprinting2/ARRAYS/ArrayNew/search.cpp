#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"enter the size of arr";
   cin>>n;
    int arr[n];
     cout<<"enter the element of arr";
     for(int i=0;i<=n-1;i++){
        cin>>arr[i]  ;
      
     }
    int x;
     cout<<"enter the number you wnt to srch";
     cin>>x;
     //check mark
     bool flag=false;
      for(int i=0;i<=n-1;i++){
     if(arr[i]==x) flag = true;
      }
      if(flag==true)
         cout<<"number exist";
     else
        cout<<"not found";


     }




