#include<iostream>
using namespace std;
int main(){
    cout<<"Enter size of array:";
    int n;
    cin>>n;
   int arr[n];
       cout<<"Enter elements in array:";
        for(int i =0;i<=n-1;i++){
          cin>>arr[i];
        }

       int product =1;
          for(int i = 1;i<=n-1;i++){
            product=product*arr[i];
          }
                cout<<product;

}