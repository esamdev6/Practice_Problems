// Created by Muhammad Esam
// Date : 2 December 2026
// Mashallah 

/*
123456789
 2345678
  34567
   456
    5
*/

// this program Print the above pattern for n=5

#include<iostream>
using namespace std;
int main(){
    int n{0};
    cout<<"Enter a number :";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        for(int k=i;k<=2*n-i;k++){
            cout<<k;
        }
        cout<<endl;
    }
    return 0;
}
