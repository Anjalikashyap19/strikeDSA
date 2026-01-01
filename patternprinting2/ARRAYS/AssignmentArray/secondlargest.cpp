#include<iostream>
using namespace std;
int main(){
     cout<<"Enter the size of array:";
     int n;
     cin>>n;
     int arr[n];
        cout<<"Enter the elements in array:";
            for(int i =0;i<=n-1;i++){
                cin>>arr[i];
            }
            int max=arr[0];
                for(int i=1;i<=n-1;i++){
                    if(max<arr[i])
                     max=arr[i];

            }
               int secmax=arr[0];
                for(int i=0;i<=n-1;i++){
                    if(arr[i] != max && secmax<arr[i])
                    secmax=arr[i];
                }          
                    cout<<secmax;
                    }
                






