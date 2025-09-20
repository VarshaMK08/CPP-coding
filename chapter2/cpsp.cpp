#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"Enter the cost price : ";
    cin>>cp;
    int sp;
    cout<<"Enter the selling price : ";
    cin>>sp;
    if(sp>cp){
    cout<<"PROFIT IS " <<sp-cp;
    }
    if(sp<cp){
    cout<<"LOSS IS " <<cp-sp;
    }
    if(sp==cp){
    cout<<"NO PROFIT NO LOSS";
    }
}