#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter the point X ";
    cin>>x;
    cout<<"Enter the point Y ";
    cin>>y;
    if(x==0 && y==0){
        cout<<"Origin";
    }
    if(x==0 && y>0){
        cout<<"Y-axis";
    }
    if(x>0 && y==0){
        cout<<"X-axis";
    }
    if(x>0 && y>0){
        cout<<"1st quadrant";
    }
    if(x<0 && y>0){
        cout<<"2nd quadrant";
    }
    if(x<0 && y<0){
        cout<<"3rd quadrant";
    }
    if(x>0 && y<0){
        cout<<"4th quadrant";
    }
}
