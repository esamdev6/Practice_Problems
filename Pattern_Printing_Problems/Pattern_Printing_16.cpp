// Created by Muhammad Esam
// Date : 9 December 2026
// Alhamdulillah
/*
For n=5
1
232
34543
4567654
567898765
*/
#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for(int row=1;row<=n;row++){
        for(int i=row;i<=2*row-1;i++){
            cout<<i;
        }
        for(int j=2*row-2;j>=row;j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
