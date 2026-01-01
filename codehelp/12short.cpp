#include<iostream>
using namespace std;

void printArry(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void sortorder(int arr[],int n){
    int a=0,b=n-1;
    while(a<b){
        while(arr[a]==0&& a<b){
            a++;
        }
        while(arr[b]==1&& a<b){
            b--;
        }

        if(a<b){
            swap(arr[a],arr[b]);
             a++;
             b--;
        }
        
        

    }
}
int main(){
    int arr[8]={1,1,0,0,0,0,1,0};
    
    sortorder(arr,8);
    printArry(arr,8);

}