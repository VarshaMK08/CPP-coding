#include<iostream>
using namespace std;
int main(){
    int x,y;
    char op;
    cout<<"Enter the 1st number : ";
    cin>>x;
    cout<<"Enter the 2nd number : ";
    cin>>y;
    cout<<"Enter the operator : ";
    cin>>op;
    switch(op) {
        case '+':
            cout<<x+y;
            break;
        case '-':
            cout<<x-y;
            break;
        case '*':
            cout<<x*y;
            break;
        case '/':
            if(y==0){
                cout<<"Error";
            }
            else {
            cout<<x/y;
            }
            break;
        default:
            cout<<"Invalid operator";
    }
}