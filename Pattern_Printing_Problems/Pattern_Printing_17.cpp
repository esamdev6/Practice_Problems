// Created by Muhammad Esam
// Date : 9 December 2026
// Alhamdulillah
/*
For n=5
1*******1
12*****21
123***321
1234*4321
123454321
*/

#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a Number : ";
    cin>>n;
    cout<<"Alhamdulillah"<<endl;
    cout<<"According to your given number the pattern will be : "<<endl;
    for(int row=1;row<=n;row++){
        for(int i=1;i<=n;i++){
            if(i<=row){
                cout<<i;
            }else{
                cout<<"*";
            }
        }
        for(int j=n-1;j>=1;j--){
            if(j>row){
                cout<<"*";
            }else{
                cout<<j;
            }
        }
        cout<<endl;
    }
    return 0;
}
