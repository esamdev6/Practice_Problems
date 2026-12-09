// Created by Muhammad Esam
// Date : 9 December 2026
// Alhamdulillah
/*
For n=8
*+++
**++
***+
****
+***
++**
+++*
++++
*/
#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    // First Half
    for(int row=1;row<=n/2;row++){
        for(int i=1;i<=n/2;i++){
            if(i<=row){
                cout<<"*";
            }else{
                cout<<"+";
            }
        }
        cout<<endl;
    }
    // Second Half
    for(int row=1;row<=n/2;row++){
        for(int i=1;i<=n/2;i++){
            if(i<=row){
                cout<<"+";
            }else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
    return 0;
}
