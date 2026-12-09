// Created by Muhammad Esam
// Date : 9 December 2026
// Alhamdulillah
/*
for n=4
A C E G 
A C E 
A C 
A 
*/
#include<iostream>
using namespace std;
int main(){
    int n=0;
    char a='A';
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for(int row=1;row<=n;row++){
        a='A';
        for(int col=1;col<=n-row+1;col++){
            cout<<a<<" ";
            a=a+2;
        }
        cout<<endl;
    }

    return 0;
}
