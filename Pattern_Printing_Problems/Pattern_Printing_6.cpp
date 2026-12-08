// Created by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
Pattern : for n=5
11
2112
321123
43211234
5432112345
*/

#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a Nunber : ";
    cin>>n;
    cout<<"According to your given number the pattern will be : "<<endl;
    for (int row=1;row<=n;row++){
        for(int colum=row;colum>=1;colum--){
            cout<<colum;
        }
        for(int colum1=1;colum1<=row;colum1++){
            cout<<colum1;
        }
        cout<<endl;
    }
    return 0;
}
