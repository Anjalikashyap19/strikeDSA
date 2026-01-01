

#include<iostream>
using namespace std;

void printArry(int arr[],int n){
    for(int i =0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void swapAlternate(int arr[],int size){
     for(int i=0;i<size;i+=2){
        if(i+1<size){
            swap(arr[i],arr[i+1]);
        }
        cout<<endl;
     }

}
int main(){
    int even[6]={13,18,19,20,28,17};
    int odd[5]={12,10,19,45,19};

    swapAlternate(even,6);
    printArry(even,6);

    swapAlternate(odd,5);
    printArry(odd,5);
}