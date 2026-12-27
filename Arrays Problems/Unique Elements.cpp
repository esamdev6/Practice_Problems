// 27 December 2026
// this program every time give unique elements

#include<iostream>
using namespace std;

void unique_value(int a[],int index){
    int input{};
    bool flag=true;
    do{
        flag=false;
        cout<<"Enter value for "<<index+1<<" position : ";
        cin>>input;
        for(int i=0;i<index;i++){
            if(a[i]==input){
                flag=true;
                i=index+1;
            }
        }
        
        
    }while(flag);
    a[index]=input;

}
void input_value(int a[],int size){
    for(int i=0;i<size;i++){
        unique_value(a,i);
    }
}
void show_value(int a[],int size){
    cout<<"All unique values are : ";
    for(int i=0;i<size;i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int size{0};
    cout<<"Enter Size of an array : ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements of the array :"<<endl;
    input_value(arr,size);
    show_value(arr,size);

    return 0;
}
