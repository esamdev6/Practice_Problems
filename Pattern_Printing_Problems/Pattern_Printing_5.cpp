// Created by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
Pattern : for n=5
1*2*3*4*5
1*2*3*4
1*2*3
1*2
1
*/
#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a Nunber : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for (int row=n;row>=1;row--){
        for(int colum=1;colum<=row;colum++){
            if(colum<row){
                cout<<colum<<"*";
            }else{
                cout<<colum;
            }
        }
        cout<<endl;
    }
    return 0;
}
