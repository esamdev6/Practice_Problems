// Created by Muhammad Esam 
// Dated 1 December 2026
/*
  ....1
  ...2.
  ..3..
  .4...
  5....
*/
// Below program printing the above pattern for n=5;

#include<iostream>
using namespace std;
int main(){
    int n=0,o=0;
    cout<<"Enter a Number : ";
    cin>>n;
    o=n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j==o){
                cout<<i;
                o--;
            }else{
                cout<<".";
            }
        }
        cout<<endl;
    }
    return 0;
}
