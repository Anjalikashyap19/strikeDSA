#include<iostream>
using namespace std;
void printArry(int arr[], int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void sortarr(int arr[],int n){
    int i=0,j=n-1;
    while(i<j){
        while(arr[i]<arr[j]&& arr[j]==1){
            i++;
            j--;
        }
        if(j==2){
            swap(arr[j],arr[j+1]);
            j--;
            
        }
    }
}

int main(){
    int arr[10]={1,1,2,0,1,0,2,2,1,0};

    sortarr(arr,10);
    printArry(arr,10);
    
}