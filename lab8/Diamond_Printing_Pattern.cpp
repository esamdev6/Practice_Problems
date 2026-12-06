// Created by Muhammad Esam
// Dated 6 December 2026
// Alhamdulillah
// This program make diamond
//This program is only valid when height of daimond is odd
// If height =9
/*
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/

#include<iostream>
using namespace std;
int main(){
    int height=0;
    cout<<"Enter height of a Diamond in odd number : ";
    cin>>height;
    cout<<"ALHAMDULILLAH"<<endl;

    for(int row=1;row<=height/2;row++){
        for(int space=height/2;space>=row;space--){
            cout<<" ";
        }
        for(int star=1;star<=2*row-1;star++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int row=1;row<=height/2+1;row++){
        for(int space=1;space<row;space++){
            cout<<" ";
        }
        for(int star=1;star<=height+2-2*row;star++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
