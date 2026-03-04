
// //1.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n";
//     cin>>n;
//     int num =1;
//     for(int i=0;i<n;i++){
// for(int j=0;j<n;j++){
//     cout<<num<<" ";
//     num++;
// }
// cout<<endl;;
//     }
//     return 0;
// }

//result

// 123
// 456
// 789 


//2.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n";
//     cin>>n;
//     for(int i=1;i<=n;i++){
// for(int j=1;j<=n;j++){
//     cout<<j<<" ";
// }
// cout<<endl;
//     }
//     return 0;
// }

//result
//1234
//1234
//1234
//1234


//3.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n";
//     cin>>n;
//     for(int i=0;i<n;i++){// outer 
//         char ch='A';
// for(int j=0;j<n;j++){// inner loop
//     cout<<ch;
//     ch =ch +1;// 
// }
// cout<<endl;;
//     }
//     return 0;
// }

// result
//ABCD
//ABCD
//ABCD
//ABCD


//3.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n";
//     cin>>n;
//     for(int i=1;i<=n;i++){
// for(int j=1;j<=n-1;j++){
//     cout<<"*"<<" ";
// }
// cout<<endl;;
//     }
//     return 0;
// }


//result
//****
//****
//****
//****



// //3.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n";
//     cin>>n;
//     char ch='A';
//     for(int i=0;i<n;i++){
// for(int j=0;j<n;j++){
//     cout<<ch<<" ";
//     ch++;
// }
// cout<<endl;;
//     }
//     return 0;
// }

//result
// ABCD
// EFGH
// IJKL


#include<iostream>
using namespace std;
int main(){
    int n=3;
   int num=1;
    for(int i=1;i<=n; i++){
        
        for(int j=1;j<=n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}