
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n : ";
//     cin>>n;
                
//      for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//      }
//     return 0;
// }



// SOLUTION 
//1
//22
//333
//4444
//55555


//2.
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n : ";
//     cin>>n;
//      char ch='A'; 
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<ch;
//         }
//         ch++;
//         cout<<endl;
//     }
    
//     return 0;
// }

// solution 
//  A
//  BB
//  CCC
//  DDDD



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the value of n;  ";
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         for(int j=i;j>=1;j--){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }




// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n :";
//     cin>>n;
//     int num = 1;

//     for(int i=1;i<=n;i++){ //outer loop 
//         for(int j=1;j<=i;j++){// inner loop
//             cout<<num;
//             num=num+1;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int num=1;
//     for(int i=1;i<=n;i++){//outer loop
//            for(int j=1;j<=i;j++){// inner loop
// cout<<num;
//     }
//     num++;
//     cout<<endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Entyer the value of n";
//     cin>>n;

//     char ch='A';
//     for(int i=1;i<=n;i++){ // outer loop
//         for(int j=1;j<=i;j++){
//             cout<<ch;
//         }
//         ch++;
//         cout<<endl;

//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=4;
//     for(int i=1;i<=n;i++){
//         for(int j=i;j>=1;j--){
//             cout<<j;
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n ";
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<" Enter the value of n ";
//     cin>>n;
//     for(int i=n;i>=1;i--){
//         for(int j=1;j<=i;j++){
//             cout<<j;
//         }
// //         cout<<endl;
// //     }
// //     return 0;
// // }



// // #include<iostream>
// // using namespace std;
// // int main(){
// //     int n;
// //     cout<<" Enter the value of n ";
// //     cin>>n;
// //     for(int i=1;i<=n;i++){
// //         for(int j=1;j<=i;j++){
// //             cout<<j<<" ";
// //         }
// //         cout<<endl;
// //     }
// //     return 0;
// // }



// // #include<iostream>
// // using namespace std;
// // int main(){
// // int n;
// // cout<<"Enter the value fo n ";
// // cin>>n;
// // for(int i=1;i<=n;i++){
// //     for(int j=1;j<=n-i;j++){
// //         cout<<" ";
// //     }

// //     for(int k=1;k<=2*i-1;k++){
// //         cout<<"*";
// //     }
// // cout<<endl;
// // }
// //     return 0;
// // }

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[6]={5,15,22,1,-15,-24};
//     int largest =INT_MIN;

//     for(int i=0;i<6;i++){
//         if(arr[i]>largest)
//            largest=arr[i];
        
//     }
//     int secondlargest=INT_MIN;
//     for(int i=0;i<6;i++){
//         if(arr[i]!=largest)
//          largest=max(secondlargest,arr[i]);
//     }
//     cout<<secondlargest;

//     return 0;
// }



// #include <iostream>
// #include <climits>
// using namespace std;

// int secondlargest(int arr[], int n) {
//     int largest = INT_MIN;
//     int seclargest = INT_MIN;

//     // Find largest element
//     for (int i = 0; i < n; i++) {
//         if (arr[i] > largest) {
//             largest = arr[i];
//         }
//     }

//     // Find second largest element
//     for (int i = 0; i < n; i++) {
//         if (arr[i] > seclargest && arr[i] != largest) {
//             seclargest = arr[i];
//         }
//     }

//     return seclargest;
// }

// int main() {
//     int arr[] = {1, 6, 9, 74, 6, 2, 3};
//     int n = 7;

//     cout << secondlargest(arr, n);
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int issorted(int arr[],int n){
//     for(int i=0;i<n-1;i++){
//         if(arr[i]>arr[i+1]){
// return false;

//         }
//     }
//     return true;
// }
// int main(){
// int arr[]={1,2,3,5,4,6};
// int n=6;
// cout<<issorted(arr,n);
//     return  0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int arr[]={1,2,2,3,4,5,5,6};
// int n=7;
// for(int i=0;i<n;i++){
// if(arr[i]!=arr[i+1]){
//     cout<<arr[i]<<" ";
// }else{
//     arr[i]=arr[i+1];
// }
// }
//     return  0;
// }

// #include<iostream>
// using namespace std;
// void reverseArray(int arr[],int n){
//     int start=0,end=n-1;
//   while(start<end){
//         swap(arr[start],arr[end]);
//         start++;end--;
//   }
 
// }
// int main(){
// int arr[]={1,2,3,5,4,6};
// int n=6;
// reverseArray(arr,n);

// for(int i=0;i<n;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;

//     return  0;
// }


// #include<iostream>
// using namespace std;
// void movesZerotoennd(int arr[],int n){
//     int start=0,end=n;
//     for(int i=0;i<n;i++){
//         if(arr[i]!=0){
//             arr[start++]=arr[i];
//         }
//     }
//     while(start<end){
//         arr[start++]=0;

//     }

// }
// void PrintArray(int arr[],int n){
//     for (int i =0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// int main(){
//     int arr[]={1,9,8,4,0,0,2,7,0,6,0,9};
//     int n=12;
//     cout<<" Oringnal array";
//     PrintArray(arr,n);

//     movesZerotoennd(arr,n);

//     cout<<" Modified Array";
//     PrintArray(arr,n);
//     return  0;
// }

#include<iostream>
using namespace std;
void LinearSearch(int arr[],int target,int n){
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){ 
    int arr[]={1,8,6,13,6,7};
    int n=6;
    int target=13;
    LinearSearch(arr,target,n);
        return 0;
}