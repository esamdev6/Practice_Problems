// Solved by Muhammad Esam
// Dated ; 10 December 2026
// ALhamdulillah
/*
You are given an integer N followed by N integers :
An alternatung parity seqience is a contiguous sequence of elements where even and odd numbers strictly alternate .
Your task is to determine the length of the longest alternating parity sequence.
Sample :
input : 7
1 2 3 4 5 8 4
output : 
6
*/

#include<iostream>
using namespace std;
int main(){
    int n=0;
    cout<<"Enter a size of an array : ";
    cin>>n;
    int arr[n];
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }

    for(int i=1;i<=n;i++){
        if((arr[i]%2==0&&arr[i+1]%2==0)||(arr[i]%2!=0&&arr[i+1]%2!=0)){
            cout<<i;
            return 0;
        }
    }
    return 0;
}
