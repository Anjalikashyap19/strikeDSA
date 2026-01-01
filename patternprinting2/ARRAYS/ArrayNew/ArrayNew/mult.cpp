#include<iostream>
using namespace std;
int main()
{
   int n;
   cout<<"enter the size of arr";
    cin>>n;
    int arr[n];
  cout<<"Enter the element of arr";
        for(int i=0;i<=n-1;i++){
            cin>>arr[i ];
}
  int mult=1;
   for(int i=0;i<=n-1;i++){
       mult=mult*arr[i];

}
    cout<<mult;
  
    


}
