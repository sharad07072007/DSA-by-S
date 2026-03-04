// #include<iostream>
// using namespace std;
// // Sum of two no.
// int sum(int a,int b){
//     int s =a+b;
//     return s;
// }
// // minimum of two numbers 
// int minOfTwo(int a,int b){
//     if(a<b){
//         return a;
//     }
//     else{
//         return b;
//     }
// }

// int sumN(int n){
//     int sum=0;
//     for(int i=1;i<=n;i++){
// sum=sum+i;
//     }
//     return sum;
// }

// int main() {
// //    cout<<sum(10,5)<<endl;
// //    cout<<" Min ="<<minOfTwo(5,10)<<endl;
//    cout<<sumN(10)<<endl;
// return 0;
// }


// #include<iostream>
// using namespace std;
// // sum of two no.
// int Sumoftwo(int a,int b){
// int s= a+b;
// return s;
// }

// // minimu  m of two number
// int Minoftwo(int a,int b){
//     if(a>b){
//         return b;
//     }else{
//         return a;
//     }
// }

// // sum of n ni=umbers 
// int SumN(int n){
//     int sum=0;
//     for(int i=1;i<=n;i++){
//         sum=sum+i;
//     }
//     return sum;
// }

// // FACTORIA
// int factorialN(int n){
//     int fact=1;
// for(int i=1;i<=n;i++){
//     fact*=i;
// }
// return fact;
// }

// int main(){
//     cout<<Sumoftwo(10,5)<<endl;
//     cout<<Minoftwo(15,65)<<endl;
//     cout<<SumN(10)<<endl;
//     cout<<factorialN(4)<<endl;
//     return 0;

// }




// function in memoruy 


// #include<iostream>
// using namespace std;
// // sum 
// int sum(int a,int b){
//     a=a+10;
//     b=b+10;   
//     return a+b;
// }

// int main(){
// int a=5, b=4;
// cout<<sum(a,b)<<endl;

// cout<<a<<endl;
// cout<<b<<endl;
//     return 0;
// }
 


// #include<iostream>
// using namespace std;
// int ChangeX(int x){
//     x=2*x;
//     cout<<"x= "<<x<<endl;

// }
// int main(){

// }

// to fuind sum of digits 
#include<iostream>
using namespace std;
int sumOfDigits(int num){
    int digSum=0;
    while(num>0){
        int lastDig=num%10;
        num/=10;
        digSum+=lastDig;
    }
    return digSum;  
}
int main(){
    cout<<"Sum ="<< sumOfDigits(2654)<<endl;
    return 0;
}
