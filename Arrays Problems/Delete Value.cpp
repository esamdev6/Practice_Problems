// 27 December 2026
// This program delete an element of the given array

#include<iostream>
using namespace std;
void delete_value(int a[],int &size,int del_value,int index);
void show_value(int a[],int size);
int main(){
    int size{0} , del_value{0};
    cout<<"Enter size of the array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of an array : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Enter value that should be delete in the given array : ";
    cin>>del_value;
    for(int i=0;i<size;i++){
        if(arr[i]==del_value){
            delete_value(arr,size,del_value,i);
        }
    }
    cout<<"After Deleting element/s the array will be : ";
    show_value(arr,size);
    return 0;
}
void delete_value(int a[],int &size,int del_value,int index){
    
    for(int i=index ; i<size;i++){
        a[i]=a[i+1];
    }
    size--;
}
void show_value(int a[],int size){
    // Show array
    for(int i=0;i<size;i++){
        cout<<a[i]<<" ";
    }
}
