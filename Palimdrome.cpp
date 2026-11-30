// Created by Muhammad Esam 
// Date : 28 November 2026
// Alhamdulillah

#include<iostream>
using namespace std;
int main(){
    long num=0,original=0,reverse=0,a=0;
    cout<<"Enter a Number : ";
    cin>>num;
    original=num;
    while(num>0){
        a=num%10;
        num=num/10;
        reverse=reverse*10+a;
    }
    if(reverse==original){
        cout<<"Yes "<<original<<" is a Palamdrom Number!";
    }else{
        cout<<"No "<<original<<" is not Palamdrom Number!";
    }

    return 0;
}
