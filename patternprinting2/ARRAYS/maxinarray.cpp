#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int array[n];
      for(int i=0;i<=n-1;i++){
        cin>>array[i];


      }
      int max=array[0];
         for(int i=1;i<=n-1;i++){
            if(max<array[i])
            max=array[i];
         }
             cout<<max;









}