// #include<iostream>
// using namespace std;
// int main (){
//     char a,b;
//     while('a'<'b'){
//         cout<<"malayalam is a palindrome" <<endl;
//     }
// }
// #include<iostream>
// using namespace std;
// int main (){
//     int i=10;
//     while(i=20){
//         cout<<"Computer ";
//     }
// }
// #include<iostream>
// using namespace std;
// int main (){
//     int i;
//     while(i=10){
//         cout<<i<<" ";
//         i = i + 1;
//     }
// }
#include<iostream>
using namespace std;
int main (){
    int x = 4,y = 0;
    while(x>=0){
        x--;
        y++;
        if(x==y){
            continue;
        }
        else{
            cout<<x<<" "<<y<<endl;
        }
    }
}