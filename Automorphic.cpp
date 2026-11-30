// Created by Muhammad Esam 
// Date : 30 November 2026
// Alhamdulillah

#include<iostream>
using namespace std;
int main(){
    int num=0,limit=10,original=0;
    cout<<"Enter a number : ";
    cin>>num;
    original=num;
    while(num>=limit){
        limit=limit*10;
    }
    num=num*num;
    num=num%limit;
    if(num==original){
        cout<<"Yes "<<original<<" is an Automorphic Number.";
    }else{
        cout<<"No "<<original<<" is not an Automorphic Number.";
    }
    return 0;
}
