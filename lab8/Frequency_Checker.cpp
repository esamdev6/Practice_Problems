// Created by Muhammad Esam
// Date : 7 December 2026
// Alhamdulillah
/*
Find the frequency of a digit in a number.Make a function whose prototype will be 
     frequencyChecker(int number,int digit);
 you have to pass a number and a digit this function whose frequency you want to check then the function 
 returns the number of times the digit occurs in the number .
 For example :
   frequencyChecker(566960,6) => 3
   frequencyChecker(566960,5) => 1   
*/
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
    cout<<"This digit "<<digit<<" is "<<count<<" times in this number "<<num;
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
