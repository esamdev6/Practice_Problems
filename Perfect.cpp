// Created by Muhammad Esam 
// Date : 30 November 2026
// Alhamdulillah

#include<iostream>
using namespace std;
int main(){
    int num=0,original=0,sum=0;
    cout<<"Enter a number :";
    cin>>num;
    original=num;
    for(int i=1;i<num;i++){
        if(num%i==0){
            sum=sum+i;
        }
    }
    if(sum==original){
        cout<<"Yes "<<original<<" is a Perfect Number.";
    }else{
        cout<<"No "<<original<<" is not a perfect Number.";
    }
    return 0;
}
