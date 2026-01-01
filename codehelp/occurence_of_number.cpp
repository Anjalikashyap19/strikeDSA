#include<iostream>
using namespace std;
int firstoccurence(int arr[],int size,int key){
    int s=0,e=size-1;
    int ans=-1;
    int mid = s+(e-s)/2;
    

    while(s<=e){
        if(key==arr[mid]){
            ans=mid;
            e=mid-1;
            
        }
        else if(key >arr[mid]){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
        mid = s+(e-s)/2;
    }
    return ans;
}

int lastoccurence(int arr[],int n,int key){
    int s=0, e = n-1;
    int value=-1;
    int mid = s+(e-s)/2;

    while(s<=e){
        if(key==arr[mid]){
            //go to right//
            s=mid+1;
            value=mid;
        }
        else if(key>arr[mid]){
            //go to right fir se//
            s=mid+1;
        }
        else{
            s = mid+1;
        }
        mid=s+(e-s)/2;
    }
    
    return value;
     
  }


int main(){
    int odd[5]={3,2,3,3,3};
    cout<<"fisrt occurence of 3 is "<<firstoccurence(odd,5,3)<<endl;
    cout<<"last occurence of 3 is "<<lastoccurence(odd,5,3)<<endl;
    cout<<"total no of occurence of 3 is "<<lastoccurence(odd,5,3)-firstoccurence(odd,5,3)+1;

    return 0;
}