// Solved by Muhammad Esam
// Date : 8 December 2026
// Alhamdulillah
/*
In the counting game FizzBuzz, players count up from 1 and replace some numbers with words. 
Given a turn number n, return what a player says on that turn: "FizzBuzz" if n is divisible by both 3 and 5, "Fizz" if it is divisible by 3 only,
"Buzz" if it is divisible by 5 only, and otherwise n itself written as a string, such as "7".

Function :
*/

#include <string>
using namespace std;

string fizzBuzz(int n) {
    // Write code here
    string num="0";
    num=to_string(n);
    if(n%5==0&&n%3==0){
        return "FizzBuzz";
    }else if(n%5==0){
        return "Buzz";
    }else if(n%3==0){
        return "Fizz";
    }else{
        return num;
    }
}
