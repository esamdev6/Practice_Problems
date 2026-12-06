// Created by Muhammad Esam 
// date 3 December 2026
// Alhamdulillah
// Qs#1
/*
Given an integer N,write a program to find and print the smallest palindronic number that is greater than N.
A palindromic numbe reads the same forward and backward .For example , if N=329 ,the smallest palindromic number greater than N is 333.
*/

#include<iostream>
using namespace std;

bool palindrom(int n);
int main(){
    int num=0,a=0;
    bool flag=true;
    cout<<"Enter a number : ";
    cin>>num;

    while(flag){
        a=palindrom(num);
        if(a==1){
            flag=false;
        }else{
            num++;
        }
    }
    cout<<num;

    return 0;
}

bool palindrom(int n){
    int original=0,a=0,sum=0;
    original=n;
    while(n>0){
        a=n%10;
        n=n/10;
        sum=sum*10+a;
    }
    if(sum==original){
        return true;
    }

    return false;
}
