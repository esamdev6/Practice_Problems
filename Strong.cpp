// Created by Muhammad Esam 
// Date : 28 November 2026
// Alhamdulillah

#include<iostream>
using namespace std;
int main(){
    int num=0,original=0,fact=1,sum=0,remainder=0;
    cout<<"Enter a number : ";
    cin>>num;
    original=num;
    while(num>0){
        remainder=num%10;
        fact=1;
        for(int i=1;i<=remainder;i++){
            fact=fact*i;
        }
        sum=sum+fact;
        num=num/10;
    }
    if(sum==original){
        cout<<"Yes, "<<original<<" is a Strong Number.";
    }else{
        cout<<"No, "<<original<<" is a not Strong Number.";
    }
    return 0;
}
