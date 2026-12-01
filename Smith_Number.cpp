// Created by Muhammad Esam
// Date 1st December 2026
//  ::one idiot::

#include<iostream>
using namespace std;

int divider (int &num){
    
    for(int i=2;i<num;i++){
        if(num%i==0){
            return i;
        }
    }
    return num;
}

int main(){
    int num=0,a=0,sum=0,original=0;
    cout<<"Enter a Number : ";
    cin>>num;
    original=num;
    
    // Sum of all its digits
    
    while(num>0){
        a=num%10;
        num=num/10;
        sum=sum+a;
    }

    num=original;
    int ret=0,b=0,add=0;


    while(original>=2){
        ret=divider(original);
        original=original/ret;

        if(ret<10){
            add=add+ret;
        }else{
            while(ret>0){
                b=ret%10;
                ret=ret/10;
                add=add+b;
            }
        }

    }
    if(add==sum){
        cout<<"Yes "<<num<<" is a smith Number.";
    }else{
        cout<<"No "<<num<<" is not a smith Number.";
    }
    return 0;
}
