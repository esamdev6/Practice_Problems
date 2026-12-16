// Created by Muhammad Esam
// Date : 16 December 2026
// Alhamdulillah

// Write a program that take an array and then reverse the elements of an array

#include<iostream>
using namespace std;

void input_value(int [],int size);
void show_value(int [],int size);
void reverse_value(int [],int size);
int main(){
    int size{};
    cout<<"Enter size of an array : ";
    cin>>size;
    int value_set[size];

    input_value(value_set,size);

    cout<<"Elements of an array are : "<<endl;

    show_value(value_set,size);
    // Reverse array elements
    reverse_value(value_set,size);
    cout<<endl<<"Reverse elements of an array : "<<endl;
    show_value(value_set,size);



    return 0;
}

void input_value(int value_set[],int size){
    cout<<"Enter elements of an array : ";

    for(int i=0;i<size;i++){
        cin>>value_set[i];
    }
}

void show_value(int value_set[],int size){
  //  cout<<"The elements of an array are : "<<endl;

    for(int i=0;i<size;i++){
        cout<<value_set[i]<<" ";
    }
}

void reverse_value(int value_set[],int size){

    int start_index=0,end_index=size-1;
    int temp{};
    while(start_index<end_index){
        temp=value_set[start_index];
        value_set[start_index]=value_set[end_index];
        value_set[end_index]=temp;

        start_index++;
        end_index--;
    }

}

