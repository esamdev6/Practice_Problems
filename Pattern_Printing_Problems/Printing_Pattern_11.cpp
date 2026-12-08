// Created by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
Pattern : for n=5
10000
01000
00100
00010
00001

*/

#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a Nunber : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for (int row=1;row<=n;row++){
        for(int colum=1;colum<=n;colum++){
            if(row==colum){
                cout<<1;
            }else{
                cout<<0;
            }
        }
        cout<<endl;
    }
    return 0;
}
