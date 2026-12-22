// Alhamdulillah
// 22 December 2026
/*
Write a C program that takes an integer array of size N as input and sorts its elements in descending order using the Insertion Sort algorithm.
*/

#include<iostream>
using namespace std;
int main(){
    int size{},s_value{},j{};
    cout<<"Enter size of an array :";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of an array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    for(int i=1;i<size;i++){
        s_value=arr[i];
        j=i-1;
        while(j>=0&&arr[j]<s_value){
            arr[j+1]=arr[j];
            j--;
        }
       arr[j+1]=s_value;
       // arr[j]=s_value;
    }
    // Show value 
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;

}
