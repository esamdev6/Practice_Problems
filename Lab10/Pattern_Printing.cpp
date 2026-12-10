// Solved by Muhammad Esam
// Date : 10 December 2026
// Alhamdulillah
/*
This Program Print this Pattern.
For n=6
01 02 04 07 11 16 
03 05 08 12 17 
06 09 13 18 
10 14 19 
15 20 
21 
*/
#include<iostream>
using namespace std;
int main(){
  int n=0,row1=0;
  cout<<"Enter a number :";
  cin>>n;
  cout<<"According to your given number the pattern will be : "<<endl;
  int count=0;
  for(int row=1;row<=n;row++){
    count=row1+row;
    row1=count;
    for(int col=row;col<=n;col++){
    // count=count+col; 
    if(count<10){
        cout<<0<<count<<" ";
    }else{
        cout<<count<<" ";
    }
        count=count+col;
    }
    cout<<endl;
  }
  return 0;
}
