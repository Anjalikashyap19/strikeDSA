#include<iostream>
using namespace std;
void selectionshort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int minIndex=i;

        for(int j =i+1;j<n;j++){
            if(arr[j]< arr[minIndex])
            minIndex =j;
        }
        swap(arr[minIndex],arr[i]);
        
    }
    
}
int main(){
    int arr[9]={21,43,12,30,19,28,0,31,91};
    selectionshort(arr,9);
    for(int i=0;i<9;i++){
        cout<<arr[i]<<" ";

    }

}