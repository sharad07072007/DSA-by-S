// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int> vec(4);
//     for(int i=0;i<4;i++){
//         cin>>vec[i];
//     }
//     sort(vec.begin(),vec.end());
//     cout<<vec[3]-vec[0]<<" "<<vec[3]-vec[1]<<" "<<vec[3]-vec[2]<<endl;
    
//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>vec{1,8,5,2,6};
//      sort(vec.begin(),vec.end());
//     for(int i=0;i<5;i++){
// cout<<vec[i]<<" ";
//     }
//     cout<<endl;
//     cout<<" MINIMUM ELEMENT PRESENT IN ARRAY :"<<*min_element(vec.begin(),vec.end())<<endl;
//     cout<<" MaxiMUM ELEMENT PRESENT IN ARRAY :"<<*max_element(vec.begin(),vec.end())<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n,digit,rev=0;
//     cout<<"ENTER THE VALUE OF N:";
//     cin>>n;
//     while(n!=0){
//         digit=n%10;
//         rev=rev*10+digit;
//         n=n/10;
//     }
//     cout<<rev;
//     if(rev!=n){
//         cout<<"YES it is palindrome number ";
//     }else{
//         cout<<"it is NOT palidrome number";
//     }
//     return 0;
// }
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int FindGCD(int n1,int n2){
//     int gcd=1;
//     for(int i=1;i<=min(n1,n2);i++){
//         if(n1%i==0 && n2%i==0){
//         gcd=i;
//         }
//     }
//     return gcd;
// }
// int main(){
//     int n1=20;
//     int n2=15;
//     cout<<FindGCD(n1,n2)<<" ";
//     return 0;
// }


// #include<iostream>
// #include<algorithm>
// #include<cmath>
// using namespace std;
// int main(){
// int num=0,rem,n1,digit=0,n2,n;
// cout<<"ENTER THE VALUE OF N";
// cin>>n;
// n1=n;
// while(n1!=0){
//     rem=n1%10;
//     num=num+pow(rem,digit);
//     n1=n1/10;
// }
// if(num==n){
//     cout<<" YES IT IS ARMSTRONG NUMBER";
// }else{
//     cout<<"IT IS NOT AN ARMSTRONG NUMBER";
// }
// return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int n;
//     cout<<"ENTER THE VALUE OF N";
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             cout<<i<<" ";
//         }
//     }
//     return 0;

// }


// #include<iostream>
// #include<cmath>
// using namespace std;
// bool  isPrime(int n){
//     if(n<=1) return false;
//     if(n==2) return true;
//     if(n%2==0) return false;

//     for(int i=3;i<=sqrt(n);i=i+2){
//         if(n%i==0) 
//         return false;
//     }
//     return true;
// }

// int main(){
//     int n;
//     cout<<"Enter the value of n ";
//     cin>>n;

//     if(isPrime(n)){
//         cout<<"YES IT IS PRIME NUMBER";
//     }else{
//         cout<<" IT IS NOT A PRIME NUMBER";
       
//     }
//      return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int x;
//     cin>>x;
    
//     int step=x%5;
//     if(x%5==0){
//         step++;
//     }
//     cout<<step<<endl;
//     return 0;
// }

#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
int main(){
 int n;
 if(n%3==0){
     cout<<"YES IT CAN BE DIVIDE INTO 3 EQUAL PARTS";
 }  else{
     for(int i=1;i<=n;i++){
         (n+i)%3==0;
         cout<<min(i);
         }
 }
  return 0;
}