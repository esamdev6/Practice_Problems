// Slove : Muhammad Esam 
// Date : 7 December 2026
// Alhamdulillah 
/*
Write a program that accepts a non negative number and print its binary representation
for example : 5 => 101
*/

#include<iostream>
using namespace std;
int main(){
    int num=0,a[32],i=0,original=0;
    cout<<"Enter a Non-Number : ";
    cin>>num;
    original=num;

   // convert decimal to binary
    while(num>0){
        a[i]=num%2;
        num=num/2;
        i++;
    }


    cout<<"Binary of "<<original<<" is : ";
    for(int j=i-1;j>=0;j--){
       cout<<a[j];
    }
   
    return 0;
}
