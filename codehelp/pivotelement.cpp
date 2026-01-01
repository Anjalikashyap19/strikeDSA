#include <iostream>
using namespace std;
int getpivot(int arr[], int n){
    int s=0,e=n-1;
    int mid=s+(e-s)/2;
     while(s<e){
        if(arr[mid]>arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=s+(e-s)/2;
     }
     return s;
}
int main(){
    int even[6]={3,4,7,8,10,1};
    cout<<"the pivot number at the index "<<getpivot(even,6)<<endl;
}