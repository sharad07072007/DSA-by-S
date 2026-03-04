
// // decimal to  binary 

// #include<iostream>
// using namespace std;
// int decTobinary(int decNum){
//     int ans =0,pow=1;
//     while(decNum>0){
//         int rem=decNum%2;
//         decNum/=2;
//         ans+=(rem*pow);
//         pow*=10;
//     }
//     return ans;// binsry form of the number 
// }
// int main(){
//    for(int i=1;i<=10;i++){
//     cout<<decTobinary(i)<< endl;
// //    }
// //    return 0;
// // }



// // binary to decimal
// #include<iostream>
// using namespace std;
// int binTodecimal( int binNum){
//     int ans =0,pow=1;
//     while(binNum>0){
//         int rem=binNum%10;
//         ans=ans+rem*pow;
//         binNum/=10;
//         pow*=2;

//     }
//     return ans;
// }
// int main(){
//     cout<<binTodecimal(101)<<endl;

// }



// common binary form of no.


// 0-  00
// 1-  01
// 2   10
// 3-  11
// 4-  100 
// 5-  101 
// 6-  110 
// 7-   111
// 8-   1000 
// 9-   1001
// 10-   1010



// twos complement 
// binary form convert 
// prefixx zero

#include<iostream>
using namespace std;
int decTobin(int decNum){

    int ans=0;
    int pow=1;
    while(decNum>0){
        int rem=decNum%2;
        decNum/=2;
        ans=ans+pow*rem;
        pow*=10;
    }
    return ans;
    }
int main(){
    cout<<decTobin(8);
    return 0;
}