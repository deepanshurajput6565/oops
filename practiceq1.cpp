// you are given a string s , length n ,containing only english alphabetic character both uppercases and lowercases , are character sequence is called stable if it does not contain two consicutive character representing the same alphabetic leter with diff capitalization.
// to stablise the sequence repeatedly perform the folllowin ope
// find ant two neighouring char that represent the same later but have diff capitalization.
// remove both char from seq 
// continue until no such pair remain
// print final stable string , if all char removed print empty string .
// developes a program to demonstrate function overloading performing operation on different data type
// design a program to overload unery and binary operator using complex no

#include <bits/stdc++.h>
using namespace std;
int find(int c,int d,int i=0){
    if(sum+i==d){
        return c;

    }
    if(sum+i>d){
        return find(c++,d,-i);
    }
    else{
        return find(c++,d,i);
    }

}
int main(){
    // int d;
    // cin>>d;
    // int c=0;
    // int sum=0;
    // while(sum<=d){
    //     if(sum==d){
    //         cout<<c;
    //         break;
    //     }
    //     c++;
    //     sum+=c;
    // }
    // int i=0;
    // if(sum>d){
    //     while(sum>=d){
    //         if(sum==d){
    //             cout<<c+i;
    //             break;
    //         }
    //         i++;
    //         sum-=i;

    //     }

    // }
    

}