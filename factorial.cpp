// #include<iostream>
// using namespace std;
//  int factorial(int n){
//         int fact=1;
//         for(int i=1;i<=n;i++){
//             fact*=i;
            
//         }
//         return fact;
//     }

//     int nCr(int n,int r){
//         int factn=factorial(n);
//         int factr=factorial(r);
//         int factnmr=factorial(n-r);

//         return factn/(factr*factnmr);
//     }

// int main(){
//     int n=8, r=2;
//   cout<< nCr(n,r) <<endl;;
//     return 0;
// }




// to check a number is armstrong or not 

#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,num=0,n1,n2,digit=0,rem;
    cout<<" Enter the value of n ";
    cin>>n;

    n1=n;
    n2=n;
    while(n2!=0){
        digit++;
        n2=n2/10;
    }

    while(n1!=0){
        rem=n%10;
        num=num+pow(rem,digit);
        n1=n1/10;
    }

    if(num=n){
        cout<<"YES IT IS SAN ARMSTRONG NUMBER";
    }else{
        cout<<"NOT a ARMSTRONG NUMBER";
    }
   return 0;
}