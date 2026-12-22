// Alhamdulillah
// 22 December 2026
/*
Write a C program that takes an integer array of size N as input and rearranges its elements in an alternating maximum-minimum pattern using the Selection Sort technique.
The program should arrange elements such that:
• Elements at even indices (0, 2, 4, ...) contain the largest available elements in descending order. 
• Elements at odd indices (1, 3, 5, ...) contain the smallest available elements in ascending order. 
*/

#include<iostream>
using namespace std;
void swap(int arr[],int index,int s_index);
int main(){
    int size{0},s_index{0},max{0},min{0};
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];

    cout<<"Enter values of an array    : ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    for(int index=0;index<size;index++){
        max=arr[index];
        min=arr[index];
        if(index%2==0){
           // max=arr[index];
            s_index=index;
            for(int j=index+1;j<size;j++){
                if(max<arr[j]){
                    s_index=j;
                    max=arr[j];
                }
            }
            swap(arr,index,s_index);
        }else{
            s_index=index;
            for(int j=index+1;j<size;j++){
                if(min>arr[j]){
                    s_index=j;
                    min=arr[j];
                }
            }
            swap(arr,index,s_index);
        }
    }
    cout<<"According to the Question the arrangind will be : ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}

void swap(int arr[] ,int index,int s_index){
    int temp=0;
    temp=arr[index];
    arr[index]=arr[s_index];
    arr[s_index]=temp;
}
