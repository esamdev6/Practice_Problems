// Created by Muhammad Esam
// Date : 3 December 2026
// Alhamdulillah

#include<iostream>
using namespace std;

int frequencyChecker(int number,int digit);
int main(){
    int num=0,digit=0,count=0;
    cout<<"Enter a Number : ";
    cin>>num;
    cout<<"Enter a Digit : ";
    cin>>digit;
    // Function Call
    count=frequencyChecker(num,digit);
    cout<<"This number "<<digit<<" is "<<count<<" times in this number "<<num;
    return 0;
}

int frequencyChecker(int number,int digit){
    int count=0,a=0;
    while(number>0){
        a=number%10;
        number=number/10;
        if(a==digit){
            count++;
        }
    }
    return count;
}
