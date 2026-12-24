// 24 Decemeber 2026
/*
Write a program that reverse an array using two pointers : one pointing to the first element and the other to the last element.
*/

#include<iostream>
using namespace std;

void Swap(int *a,int *b){
    int temp=0;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int size{};
    int *ptr1{},*ptr2{};
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter an elements of an array : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    int i=0,j=size-1;
    while(i<j){
        ptr1=&arr[i];
        ptr2=&arr[j];
        Swap(ptr1,ptr2);
        i++;
        j--;
    }
    cout<<"Array Reverse : "<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
