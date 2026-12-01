// Created by Muhammad Esam
// Date 1 December 2026

/*
----*
---**
--***
-****
*****
*/
// This program print the above patter for n=5
#include<iostream>
using namespace std;
int main(){
    int n=0,o=0;
    cout<<"Enter a Number : ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"-";
        }
        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
