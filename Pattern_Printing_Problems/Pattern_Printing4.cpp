// Created by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
Pattern : for n=5
1  2  3  4  5  
6  7  8  9  
10 11 12 
13 14 
15
*/

#include <iostream>
using namespace std;

int main() 
{
    int n=0,count=1;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for(int row=1;row<=n;row++){
        for(int colum=1;colum<=n-row+1;colum++){
            if(count<10)
            cout<<count<<"  ";
            else
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
    return 0;
}
