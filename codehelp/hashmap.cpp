#include<iostream>
using namespace std;

// void printArry(int arr[],int n){
//       for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//       }
//       cout<<endl;
// }

void count(int arr[],int size){
    int count =0;
    for(int i =0;i<size;i++ ){
        if(arr[i]==arr[]){
            count=count+1;
        }
      cout<<count;
    }
}
int main(){
    int yes[6]={21,45,19,19,45,45};
    int no[5]={2,2,3,5,3};

    count(yes,6);
    

    cout<<endl;

    count(no,5);
    
}