#include<iostream>
using namespace std;
int count(int number){
    int countdigit= 0;

       while(number){
            countdigit ++ ;
            number/=10 ;
       }
    return  countdigit*countdigit;
}
int main(){
    int number;
     cin>>number;
    cout<<count(number)<<endl;
    }
