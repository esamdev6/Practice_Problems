// Created by Muhammad Esam 
// Date : 28 November 2026
// Alhamdulillah


#include<iostream>
using namespace std;
int main(){
    int num=0,mul=0,original=0,count=1,sum=0,a=0,limit=10;
    cout<<"Enter a number :";
    cin>>num;
    original=num;
    while(num>=limit){
        limit=limit*10;
        count++;
    }
    for(int i=1;i<=count;i++){
        a=num%10;
        mul=1;
        for(int j=1;j<=count;j++){
            mul=mul*a;
        }
        sum=sum+mul;
        num=num/10;
    }
    if(sum==original){
        cout<<"YES "<<original<<" is an Armstrong Number.";
    }else{
        cout<<"NO "<<original<<" is an Armstrong Number.";
    }


    return 0;
}
