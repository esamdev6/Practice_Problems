// Created by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
Pattern : for n=5
1
121
12321
1234321
123454321
1234321
12321
121
1
*/
#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int k=i-1;k>=1;k--){
            cout<<k;
        }
        cout<<endl;
    }
    for(int i=n-1;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int k=i-1;k>=1;k--){
            cout<<k;
        }
        cout<<endl;
    }
    return 0;
}
