// Created by Muhammad Esam
// Date : 2 December 2026
// Alhamdulillah

/*
11
2112
321123
43211234
5432112345
*/

// This program Print the above Pattern for n=5

#include<iostream>
using namespace std;
int main(){
    int n{0};
    cout<<"Enter a number : ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){
            cout<<j;
        }
            for(int k=1;k<=i;k++){
                cout<<k;
            }
        cout<<endl;
    }
    return 0;
}
