#include<iostream>
using namespace std;
int main(){
   int x,y;
   cin>>x>>y;
   int* ptrx=&x;
   int* ptry=&y;
      int product;
          int*ptrproduct =&product;
     
          *ptrproduct = (*ptrx)*(*ptry);
                cout<<*ptrproduct<<endl;

            return 0;





}