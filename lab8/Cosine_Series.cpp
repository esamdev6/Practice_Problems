// Created :  Muhammad Esam
// Date : 7 December 2026
// Alhamdulillah
// Qs# 3
/*
Write a program to compute cos(x) . The user should enter a vlaue num and term .
Calculate the approximation using the first given terms of series :
 cos(x)=1 - num^2/2! + num^4/4! - num^6/6! + .....
*/

#include<iostream>
#include<iomanip>
using namespace std;
float fact(int n);
int power(int n,int i);
int main(){

    float sum=1.0,num=0.0;
    int term=0;
    cout<<"Enter a number : ";
    cin>>num;
    cout<<"Enter term : ";
    cin>>term;
    int j=2;
    for(int i=2;i<=term;i++){
        int factorial=0,powerd=0;
        float divider=0.0;
        factorial=fact(j);
        powerd=power(num,j);
     //   cout<<factorial<<endl;
     //   cout<<powerd<<endl;
        j=j+2;
        cout<<fixed<<setprecision(2);
    //   divider=float(powerd/factorial);
        divider=powerd/factorial;
     //   cout<<divider<<endl;
        if(i%2==0){
            sum=sum-divider;
        }else{
            sum=sum+divider;
        }
      // cout<<sum<<endl;
    }
    cout<<"Sum of first "<<term<<" is approximately : "<<sum;
    return 0;
}

float fact(int n){
    float mul=1.0;
    for(int i=1;i<=n;i++){
        mul=mul*i;
    }
    cout<<fixed<<setprecision(2);
    return mul;
}

int power(int n,int i){
    int mul=1;

    for(int j=1;j<=i;j++){
        mul=mul*n;
    }
    return mul;
}
