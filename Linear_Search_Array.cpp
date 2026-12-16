// Created by muhammad Esam
// Date : 16 December 2026
// Alhamdulillah

// Write a program that take an array and an element.and then search the element in the given array and return its index.
// If it will not found then return -1;

#include<iostream>
using namespace std;
int search_value(int [],int size,int search_element);
int main(){
    int size{0},search_element{0},index{0};
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];

    cout<<"Enter an array elements : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Enter Element that search in an array : ";
    cin>>search_element;

    index=search_value(arr,size,search_element);
    cout<<"This element "<<search_element<<" is placed in the given array on "<<index<<" index.";


    return 0;
}

int search_value(int arr[],int size,int search_element){
    for(int i=0;i<size;i++){
        if(arr[i]==search_element){
            return i;
        }
    }
    return -1;
}
