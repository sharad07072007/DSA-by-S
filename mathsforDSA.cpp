// HCF
// #include<iostream>
// using namespace std;
// int gcd(int a ,int b){
//     while(a>0 && b>0){
//         if(a>b){
//             a=a%b;
//         }else{
//             b=b%a;
//         }
//     }
//     if(a==0) return b;
//     return a;
// }
// int main(){
// cout<<gcd(20,28)<<endl;
//     return 0;
// }\


// // lcm 
// #include<iostream>
// using namespace std;
// int gcd(int a ,int b){
//     while(a>0 && b>0){
//         if(a>b){
//             a=a%b;
//         }else{
//             b=b%a;
//         }
//     }
//     if(a==0) return b;
//     return a;
// }
// int gcdRec(int a,int b){
//     if(b==0) return a;

//      return gcdRec(b,a%b);
// }

// int lcm(int a ,int b){
//     int gcd=gcdRec(a,b);
//     return (a*b)/gcd;
// }
// int main(){
// cout<<lcm(20,28)<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int gcd(int a,int b){
//     while(a>0 && b>0){
//         if(a>b){
//             a=a%b;
//         }else{
//             b=b%a;
//         }
//     }
//     if(a==0) return b;
//     return a;
// }
// int main(){
//     cout<<gcd(20,28)<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n ";
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             cout<<i<<" ";
//         }
//     }
//     return 0;

// }


// print prime number upto n;

// #include<iostream>
// #include<cmath>
// using namespace std;
// bool  isPrime(int num){
//     if(num<=1) return false;
//     if(num==2) return true;
//     if(num%2==0) return false;

//     for(int i=3;i<=sqrt(num);i+=2){
//         if(num%i==0) return false;
//     }
//     return true;
// }
// int main(){
//     int n;
//     cout<<" Enter the value of n ";
//     cin>>n;
//     cout<<" prime number from 1 to "<<n <<" are: ";
//     for(int i=2;i<=n;i++){
//         if(isPrime(i)){
//             cout<<i<<" ";
//         }
//     }
//     cout<<endl;
//     return 0;
// }


// #include<iostream>
// #include<cmath>
// using namespace std;
// bool  isPrime(int num){
//     if(num<=1) return false;
//     if(num==2) return true;
//     if(num%2==0) return false;

//     for(int i=3;i<=sqrt(num);i+=2){
//         if(num%i==0) return false;
//     }
//     return true;
// }
// int main(){
//     int num;
//     cout<<" Enter the value of n ";
//     cin>>num;
//         if(isPrime(num)){
//             cout<<num<<" is a prime number";
//         }else{
//             cout<< " is not a prime no";
//         }
//     cout<<endl;
//     return 0;
// }


#include<iostream>
#include<climits>
using namespace std;
int main(){
int largest=INT_MIN;
int n=5;
int arr[]={1,5,6,8,3};
for(int i=0;i<n;i++){
 if(largest<arr[i]){
  arr[i]=largest;
    }
    cout<<largest;
}
    return 0;
}
