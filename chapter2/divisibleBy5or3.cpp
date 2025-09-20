#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the nummber : ";
    cin>>x;
    if(x%5==0 || x%3==0){
        cout<<"divisible by 3 or 5";  
    }
    else {
        cout<<"not divisible by 3 or 5";
    }
}