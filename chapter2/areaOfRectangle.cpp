#include<iostream>
using namespace std;
int main(){
   int l,b,a,p;
   cout<<"enter the length : ";
   cin>>l;
   cout<<"enter the breadth : ";
   cin>>b;
   a=l*b;
   p=2*(l+b);
   if(a>p){
    cout<<"Area of rectangle is greater than perimeter : ";
   }
   else{
    cout<<"Area of the rectangle is not greater than the perimeter : ";
   }
   
}