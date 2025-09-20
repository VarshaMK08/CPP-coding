#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the 1st number : ";
    cin>>a;
    cout<<"Enter the 2nd number : ";
    cin>>b;
    cout<<"Enter the 3rd number : ";
    cin>>c;
    if(a>b){ //a>b    
        if(a>c){ 
            cout<<a<<" is greatest ";
        }
        else{
             cout<<c<<" is greatest ";
        }
    }
    else{ //b>a
        if(b>c){
             cout<<b<<" is greatest ";
        }
        else{
             cout<<c<<" is greatest ";
        }
    }
}