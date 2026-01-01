#include<iostream>
using namespace std;

int Binaryfun(int arr[], int size,int key){
    int start = 0;
    int end=size-1;

    int mid=(start+(end-start))/2;

    while(start<=end){
        if(arr[mid]==key){
            return mid;
            
        }
            if(key >arr[mid]){
                start = mid+1;
            }
            else{
                end =mid - 1;
            }
            mid = start+(end-start)/2;
        }
        return -1;
        

    }

int main(){
    int even[8]={12,19,21,31,65,81,90,95};

    int odd[5]={15,17,19,28,37};

    int index= Binaryfun(even,8,95);
    cout<<"index of 95 is "<<index<<endl;

   int oddindex= Binaryfun(odd,5,25);
    cout<<"index of 25 is "<<oddindex<<endl;

    return 0;

    
}