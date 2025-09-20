#include<iostream>
using namespace std;
int main (){
    long long  n;//it take input more than 10 and print it
    // int n; //it take input upto 10 digits.
    cout<<"Enter the number : ";
    cin>>n;
    int count = 0;
    while(n>0){
        n=n/10;
        count++;
    }
    cout<<count;
}