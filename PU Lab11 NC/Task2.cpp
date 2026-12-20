// Alhamdulillah
// Solved by Muhammad Esam
// Date : 20 December 2026
/*
Write a C program that takes an integer array of size N as input and 
sorts only the even elements of the array in ascending order while keeping all odd elements at their original positions.
*/
#include <iostream>
using namespace std;
void swap(int [],int i,int index);
int main() 
{
    int size{},index{};
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of the array : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    for(int i=0;i<size;i++){
        int key=arr[i];
        int j=i+1;index=i;
        if(key%2==0){
            while(j<size){
                if(arr[j]%2==0&&key>arr[j]){
                    key=arr[j];
                    index=j;
                }
                j++;
            }
            swap(arr,i,index);
        }
        
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

void swap(int arr[],int i,int index){
    int temp=arr[i];
    arr[i]=arr[index];
    arr[index]=temp;
}
