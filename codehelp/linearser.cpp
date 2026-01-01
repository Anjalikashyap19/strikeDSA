#include<iostream>
using namespace std;

int count=0;
int main(){
    int key=5;
    int arr[]={7,9,4,5,9,5,5};
      for(int i=0 ; i<=arr[3];i++){
        if(arr[i]==key){
            cout<<key<<"key is present";
            count=count+1;

            break;
        }
        else
          cout<<"key is absent";
          cout<<arr[i];
          break;
        
      }


}