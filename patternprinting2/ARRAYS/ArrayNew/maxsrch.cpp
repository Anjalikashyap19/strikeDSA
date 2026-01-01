// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" enter size of arry";
//     cin>>n;
//     int arr[n];
//        cout<<"enter the element of arry";
       
//           for(int i=0;i<=n-1;i++){
//             cin>>arr[i];
//      } 
//       int max=arr[0];
//        for(int i=1;i<=n-1;i++){
//         if(max<arr[i])
//         max=arr[i];
//        }
//     cout<<max;


//      }


#include<iostream>
using namespace std;
int main(){
   int n;
        cout<<"enter the size of array:";
           cin>>n;
     int arr[n];
            cout<<"enter the element in arr:";
              for(int i=0;i<=n-1;i++){
        cin>>arr[i];
              }
                int max=arr[0];
                    for(int i=1;i<=n-1;i++){
                        if(max<arr[i])
                            max=arr[i];
                    }
                   cout<<max;
           }
                    





