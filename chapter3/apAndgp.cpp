// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the number of terms : ";
//     cin>>n;
//     for(int i = 1;i<=2*n-1;i+=2){
//         cout<<i <<" ";
//     }
// }
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     int a = 1;
//     cout<<"Enter the number of terms : ";
//     cin>>n;
//     // 1 3 5 7 9 ....
//     for(int i=1;i<=n;i++){
//         cout<<a <<" ";
//         a+=2;
//     }
// }
#include <iostream>
using namespace std;
int main(){
    int n;
    int a = 1;
    cout<<"Enter the number of terms : ";
    cin>>n;
    // 1 2 4 8 16 32 ...
    for(int i=1;i<=n;i++){
        cout<<a <<" ";
        a = a * 2;
    }
}