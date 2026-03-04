// #include<iostream>
// using namespace std;
// int main(){
//     int sumEVEN=0,sumODD=0,n;
//     cout<<"Enter which integer value is calculate";
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         if(i%2==0){
//             sumEVEN+=i; 
//         }else{
//             sumODD+=i;
//         }
//         cout<<" sum of even number "<<sumEVEN<<endl;
//         cout<<" Sum of odd number "<<sumODD<<endl;
//     }
//     return 0;
// // }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=4;

// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         cout<<" ";
//     }
//     for(int k=1;k<=2*i-1;k++ ){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// for(int i=n;i>=1;i--){
//     for(int j=1;j<=n-i;j++){
//         cout<<" ";
//     }
//     for(int k=1;k<=2*i-1;k++ ){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Ente the value of n ";
//     cin>>n;
// int nums=1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
// cout<<nums;
// nums++;
//         }
//         cout<<endl;
//     }
//   return 0;
// }



// #include<iostream>
// // using namespace std;
// // int main(){
// //     int marks;
// //     cin>>marks;
// // if(marks>=90) {
// // cout<<"A";
// // }
// // if(marks>=70) {
// // cout<<"B";
// // }
// // if(marks>=50) {
// // cout<<"C";
// // }
// // if(marks>=35) {
// // cout<<"D";
// // }
// // else{
// //     cout<<"fail";
// // }
// //     return 0;
// // }






// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
    
//     switch(n){
//     case 1: cout<<"MONDAY";
//     break;

//     case 2: cout<<"Tuesday";
//     break;

//     case 3: cout<<" Wednesday";
//     break;

//     case 4:cout<<" Thrusday";
//     break;

//     case 5: cout<<" Friday";
//     break;

//     case 6: cout<<"Saturday";
//     break;

//     case 7:cout<< "Sunday";
//     break;

//     default:
//     cout<<"Invalid";
// }

//  return 0;
// }





// #include <iostream>
// using namespace std;

// int main() {
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             cout << "i = " << i << ", j = " << j << endl;
//         }
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     for (int i = 0; i <= 25; i += 5) {
//         cout << "i = " << i << endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//       int nums=1;
//     for(int i=1;i<=5;i++){
// for(int j=1;j<=i;j++){
//     cout<<nums;
// }
// nums++;
// cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=5;i>=1;i--){
// for(int j=1;j<=i;j++){
//     cout<<j;
// }
// cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cout<<"Enter the value of n";
// cin>>n;
//     for(int i=1;i<=n;i++){
        
//         for(int k=1;k<=i;k++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for(int i=n-1;i>=0;i--){
//         for(int k=1;k<=i;k++){
//             cout<<"*";
// //         }
// //         cout<<endl;
//     }
    
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n=4;

// for(int i=1;i<=n;i++){
//     for(int j=1;j<=n-i;j++){
//         cout<<" ";
//     }
//     for(int k=1;k<=2*i-1;k++ ){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// for(int i=n-1;i>=1;i--){
//     for(int j=n-i;j>=1;j--){
//         cout<<" ";
//     }
//     for(int k=2*i-1;k>=1;k--){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int nums=1;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         cout<<nums<<" ";
//         nums++;
//     }
//     cout<<endl;
// }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n";
//     cin>>n;
//     for(int i=n;i>=1;i--){
//         char ch='A';
//         for(int j=1;j<=i;j++){
//             cout<<ch;
//             ch++;
//         }
//         cout<<endl;
//     }
//     return 0;
// }








// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Entyer the value of n";
//     cin>>n;

// //     char ch='A';
// //     for(int i=1;i<=n;i++){ // outer loop
// //         for(int j=1;j<=i;j++){
// //             cout<<ch;
// //         }
// //         ch++;
// //         cout<<endl;

// //     }
// //     return 0;
// // }



// // #include<iostream>
// // using namespace  std;
// // int main(){
// //     char ch='A';
// //     int n=4;
// //     for(int i=1;i<=n;i++){
// //         for(int j=1;j<=n-i;j++){
// //             cout<<" ";
// //         }
// //         for(int k=1;k<=n;k++){
// //             for(int s=1;s<=k;s++){
// //             cout<<ch;
// //             }
// //         }
// //         cout<<endl;
// //     }
// //     return 0;
// // }



// // #include<iostream>
// // using namespace std;
// // int countDig(int n){
// //     if(n==0){
// //         return 1;
// //     }

// //     int count=0;
// //     while(n!=0){
// //         n=n/10;
// //         count++;
// //     }
// //     return count;
// // }
// // int main(){
// //   int n;
// //   cout<<" Enter the value of n ";
// //   cin>>n;

// //   cout<<countDig(n);
// //     return 0;
// // // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int i,n,flag=1;
// //     cout<<" Enter the value of n whose prime is to be find ";
// //     cin>>n;
// //     for(int i=2;i<=n/2;i++){
// //         if(n%i==0){
// //             flag=1;
// //             break;
// //         }
// //     }
// //     if(flag==1){
// //         cout<<"YES PRIME";
// //     }else{
// //         cout<<"NOT PRIME";
// //     }
// //     return 0;
// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int first_term =0,second_term =1;
// //     int third_term;
// // int n;
// // cout<<" Enter the number whose that fibbponica no. is to be print ";
// // cin>>n;
// // cout<<first_term<<" "<<second_term>>" ";
// //     for(int i=1;i<=(n-2);i++){
// //         third_term=first_term+second_term;
// //         cout<<third_term<<" ";
// //         first_term=second_term;
// //         second_term=third_term;
// //     }
// //     return 0;
// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     char ch;
// //     cout<<" Enter the value of n which has no. is to be print ";
// //     cin>>ch;

// //     for(int i=1;i<=3;i++){
// //         ch++;
// //          cout<<ch;
// //     }
// //     return 0;
// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n,num=1;
// //     cin>>n;

// //     for(int i=1;i<=n;i++){
// //         for(int j=1;j<=i;j++){
// //             cout<<num;
// //             num++;
// //         }
// //         cout<<endl;
// //     }
// //     return 0;

// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// // int n ,p;
// // cin>>n;
// // for(int i=2;i<=n;i++){
// //     p=1;
// //     for(int j=2;j<n/2;j++){
// //         if(i%j==0){
// //             p=0;
// // //             break;
// // //         }
// // //     }
// // //     if(p==1){
// // //         cout<<n;
// // //     }
// // // }
// // //     return 0;

// // // }

// // #include<iostream>
// // #include<cmath>
// // using namespace std;
// // bool isPrime(int n){
// //     if(n==1) return false;
// //     if(n==1) return false;
// //     if(n%2==0) return false;

// //     // check for odd numbers

// //     for(int i=3;i<=sqrt(n);i){
// //         if(n%i==0)
// //          return false;
// //     }
// //     return true;
// // }
// // int main(){
// //     int n;
// //     cout<<"Enter the value of n";
// //     cin>>n;

// //     for(int i=2;i<=n;i++){
// //         if(isPrime(i)){
// //             cout<<i<<" ";
// //         }
// //     }
// //     cout<<endl;
// //     return 0;
// // }


// // #include <iostream>
// // #include <cmath>
// // using namespace std;

// // // Function to check if a number is prime
// // bool isPrime(int n) {
// //     if (n == 1) return false; // 1 is not a prime number
// //     if (n == 2) return true;  // 2 is prime
// //     if (n % 2 == 0) return false; // Even numbers > 2 are not prime

// //     // Check odd divisors from 3 to sqrt(n)
// //     for (int i = 3; i <= sqrt(n); i += 2) {
// //         if (n % i == 0) return false;
// //     }
// //     return true;
// // }

// // int main() {
// //     int n;
// //     cout << "Enter the upper limit (n): ";
// //     cin >> n;

// //     cout << "Prime numbers from 1 to " << n << " are: ";
// //     for (int i = 2; i <= n; i++) {
// //         if (isPrime(i)) {
// //             cout << i << " ";
// //         }
// //     }
// //     cout << endl;

// //     return 0;
// // }   


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n=5;

// //     for(int i=n;i>=1;i--){
// //         for(int j=1;j<=i;j++){
// //             cout<<"*";
// //         }
// //         cout<<endl;
// //     }
// //     return 0;
// // }


// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n,sum_even=0,sum_odd=0;

// //     cout<<"upto which natural number";
// //     cin>>n;
// //     for(int i=1;i<=n;i++){
// //         if(i%2==0){
// //             sum_even=sum_even+i;
// //         }else{
// //             sum_odd=sum_odd+i;
// //         }
// //     }
// //     cout<<"SUM OF EVEN NO. UPTO INTEGER N"<< sum_even;
// //     cout<<"SUM of odd no. upto n number is \n :"<<sum_odd;
// //     return 0;
// // }



// #include <iostream>
// #include <cmath>
// using namespace std;

// // Function to check if a number is prime
// bool isPrime(int n) {
//     if (n == 1) return false; // 1 is not a prime number
//     if (n == 2) return true;  // 2 is prime
//     if (n % 2 == 0) return false; // Even numbers > 2 are not prime

//     // Check odd divisors from 3 to sqrt(n)
//     for (int i = 3; i <= sqrt(n); i += 2) {
//         if (n % i == 0) return false;
//     }
//     return true;
// }

// int main() {
//     int n;
//     cout << "Enter the upper limit (n): ";
//     cin >> n;

//     cout<<isPrime(n);

//     return 0;
// }   

// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;

//     for(int i=n;i>=1;i--){
//         for(int j=1;j<=n-i;j++){
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// #include<string>
// using namespace std;
// int main(){
// string str1="SHARAD";

// for(int i=0;i<6;i++){

// }


//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     for(int i=1;i<=n;i++){

//         // for spaces 
//         for(int j=1; j<=n-i;j++){
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//      for(int i=n;i>=1;i--){

//         // for spaces 
//         for(int j=1; j<=n-i;j--){
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//    int num=1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//           cout<<num<<" ";
//           num++;
//         }
//         cout<<endl;
//     }
    
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int start=1;
//     int n;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         if(i%2==0){
//             start=1;
//         }else{
//             start=0;
//         }  
//         for(int j=0;j<=i;j++){
//             cout<<start<<" ";
//             start=1-start;
//         }  
//     cout<<endl;

//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     int space =2*(n-1);
// for(int i=1;i<=n;i++){
//     // stars
//     for(int j=1;j<=i;j++){
//         cout<<"*";
//     }
//     // spaces 
//     for(int j=1;j<=space;j++){
//         cout<<" ";
//     }
//     // stars

//     for(int j=i;j>=1;j--){
//         cout<<"*";
//     }
//     cout<<endl;
//     space=space-2;
// }
// for(int i=n;i>=1;i--){
//     // stars
//     for(int j=i;j>=1;j--){
//         cout<<"*";
//     }
//     // spaces 
//     for(int j=space;j>=1;j--){
//         cout<<" ";
//     }
//     // stars

//     for(int j=i;j>=1;j--){
//         cout<<"*";
//     }
//     cout<<endl;
//     space=space-2;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     int spaces=2*(n-1);
//     for(int i=1;i<=2*n-1;i++){
//         int stars=i;
//         if(i>n) stars=2*n-i;
//         //stars
//         for(int j=1;j<=stars;j++){
//             cout<<"*";
//         }
// // spaces 
// for(int j=1;j<=spaces;j++){
//     cout<<" ";
// }

// //stars

// for(int j=1;j<=stars;j++){
//     cout<<"*";
// }
// cout<<endl;
// if(i<n) {spaces=spaces-2;}
// else{
//      spaces=spaces+ 2;
//     }
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=4;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i==0 || j==0 || i==n-1 || j==n-1){
//                 cout<<"*";
//             }
//             else cout<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     for(int i=0;i<n;i++){
//         //spaces 
//         for(int j=0;j<=n-i-1;j++){
//             cout<<" ";
//         }
// char ch='A';
// int breakpoint=(2*i+1)/2;  
//         // cahr
//         for(int j=1;j<=2*i-1;j++){
//             cout<<ch;
        
//         if(j<=breakpoint) ch++;
//         else ch--;
//     }
//     for(int j=0;j<n-i-1;i++){
//         cout<<" ";
//     }
//     cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// #include<cmath>
// #include<algorithm>
// #include<vector>
// using namespace std;
// void solve(){
//     vector<int>a(4);
//     cin>>a[0]>>a[1]>>a[2]>>a[3];
//     int b=max(a[0],a[1]);
//     int c=max(a[2],a[3]);
//     sort(a.begin(),a.end());
//     if(max(b,c)==max(a[2],a[3]) && min(b,c)==min(a[2],a[3])){
//         cout<<"Yes";
//     }else{
//         cout<<"No";
//     }
// }
// int main(){
// int t;
// cin>>t;
// for(int i=1;i<=t;i++){
//   solve();
//   cout<<solve;
// }
//     return 0;
// }


//  #include<iostream>
//  #include<algorithm>
//  #include<vector>
//  using namespace std;
//  void solve(){
//     vector<int>s(4);
//     for(int i=0;i<4;i++){
//         cin>>s[i];
//     }
//     int winner1=max(s[0],s[2]);
//     int winner2=max(s[2],s[3]);

//     sort(s.begin(),s.end());
//     int best=s[3];
//     int secondBest=s[2];
  
//     if((winner1==s[3]||winner1==s[2]) &&(winner2==s[3]||winner2==s[2])){
//         cout<<"YES";
//     }else{
//         cout<<"No";
//     }
//  }
//  int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         solve();
//     }
// return 0;
//  }



// #include<iostream>
// using namespace std;
// int main(){
//     int n,m;
//     cin>>n>>m;
//     int counter=0;
//     for(int i=0;i<=n;i++){
//         for(int j=0;j<=m;j++){
//         int s=i*i+j;
//         int k=i+j*j;
//         if(s==n && k==m){
//             counter++;
//         }
//         }
//     }
//     cout<<counter;
//     return 0;
// }




// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int digit;
//     while(n>0){
//         digit=n%10;
//         if(digit==4){
//             if(n%100==14){
//                 cout<<"Yes"<<endl;
//             }else{
//                 cout<<"NO"<<endl;
//             }
//         }else if(n!=4 && n!=1){
//             cout<<"not a magic numbver"<<endl;
//         }
//     }
//     return 0;



#include<iostream>
#include<string>
using namespace std;

int main(){
    string s;
    cin>>s;

bool ismagic=true;

if(s[0]!='1'){
    ismagic=false;
}

for(int i=0;i<s.length();i++){
    if(s[i]!='1' && s[i]!='4'){
        ismagic=false;
        break;
    }

    if(i<=(int)s.length()-3){
        if(s[i]=='4' && s[i+1]==
        '4' &&s[i+2]=='4'){
            ismagic=false;
            break;
        }
    }
}
if(ismagic){
    cout<<"YES"<<endl;
}else{
    cout<<"NO"<<endl;   
}
    return 0;
}