// Created by Muhammad Esam
// Date : 2 December 2026
// Alhamdulillah

/*
5
654
76543
8765432
987654321
*/

// This program Print the above Pattern for n=5

#include <iostream>
using namespace std;

int main() 
{
    int n{0};
    cout<<" Enter a number : ";
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=2*n-i;j>=i;j--){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
