// 24 December 2026
/*
Find the largest element in the array using pointers only
*/
#include<iostream>
using namespace std;
int main(){
    int size{0};
    int *max{};
    cout<<"Enter size of an array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of an array : "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    max=arr;
    for(int i=1;i<size;i++){
        if(*max < arr[i]){
            *max=arr[i];   // Or max=&arr[i];
        }
    }
    cout<<"Maximum Value : "<<*max<<endl;
    return 0;
}
