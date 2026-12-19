// Allah Hu Akbar
// Alhamdulillah

// Solved by Muhammad Esam
// Date 19 December 2026
/*
You are required to take input an integer array of size N (also take n as input) containing both zero and non-zero elements.
Write a C program to move all occurrences of zero to the end of the array while maintaining the relative order of all non-zero elements. 
For Example :
Sample Input:
7
0 5 0 3 8 0 2 
Sample Output: 
5 3 8 2 0 0 0 
*/
#include <iostream>
using namespace std;
void swap(int [],int i,int j);

int main() 
{
    int size=0,count=0;
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of an array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    // Sorting 
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]==0){
                swap(arr,i,j);
            }
        }
    }

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }


    return 0;
}
void swap(int arr[],int i,int j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
}
