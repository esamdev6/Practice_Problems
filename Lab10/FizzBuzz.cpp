// Solved By Muhammad Esam
// Date : 10 December 2026
// Alhamdulillah
/*
Write a C++ Program that takes a positive nuber n as input from the user and then uses a loop to
interate through the numbers from 1 to n .
For each number :
1. If the number is divisible by 3 ,print Fizz
2. If the number is divisible by 5 ,print Buzz
3. If the number is divisible by 3 and 5 ,print FizzBuzz.
Test case 
Input : 8
Output : 
1 2 Fizz 4 Buzz Fizz 7 8
*/
#include<iostream>
using namespace std;
int main(){

    cout<<"QS # 3"<<endl;
    int n;
    cout<<"Enter a Number : ";
    cin>>n;

    for(int row=1;row<=n;row++){
        if(row%3==0&&row%5==0){
            cout<<"FizzBuzz"<<endl;
        }else if(row%3==0){
            cout<<"Fizz"<<endl;
        }else if(row%5==0){
            cout<<"Buzz"<<endl;
        }else{
            cout<<row<<endl;
        }
    }
    return 0;
}
