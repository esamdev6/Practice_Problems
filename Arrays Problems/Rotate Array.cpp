// Date : 21 December 2026

// write a program that rotate the given array with nth times  

#include <iostream>
using namespace std;

void rotate_array(int [],int size);
int main() {
    int size{},rotate{};
    cout<<"Enter size of an array : ";
    cin>>size;

    int arr[size];
    cout<<"Enter elements of an array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Enter how many  times the given array rotate : ";
    cin>>rotate;
    rotate=rotate%size;
    for(int i=1;i<=rotate;i++){
        rotate_array(arr,size);
    }
    // Show Array
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

void rotate_array(int arr[],int size){
    int temp{};
    temp=arr[size-1];

    for(int i=size-2;i>=0;i--){
        arr[i+1]=arr[i];
    }
    arr[0]=temp;
}
