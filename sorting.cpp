// bubble sorting 

//   #include<iostream>
//   #include<vector>
//   using namespace std;
//   void Sort(int A[], int n){
// for(int i=0;i<n-1;i++){
// for(int j=0;j<n-i-1;j++){
//     if(A[j]>A[j+1]){
//         swap(A[j],A[j+1]);
//     }
//   }
//  }  
// }

// void printArray(int A[],int n){
//     for(int i=0;i<n;i++){
//         cout<<A[i]<<" ";
//     }
// }
// int main(){
//     int n=5;
//     int A[]={4,1,5,2,3};
//       Sort(A,n);
//       printArray(A,n);

//     return 0;
// }


// selsction sort
// #include<iostream>
// #include<vector>
// using namespace std;
// void SelectionSort(int A[],int n){
//     for( int i=0;i<n-1;i++){
//         int smallestIndex=i;
//         for(int j=i+1;j<n;j++){
//             if(A[j]<A[smallestIndex]){
//                 smallestIndex=j;
//             }
//         }
//         swap(A[i],A[smallestIndex]);
//     }
// }
// void printArray(int A[],int n){
//     for(int i=0;i<n;i++){
//         cout<<A[i]<<" ";
//     }
// }
// int main(){
//     int n=5;
//     int A[]={4,1,5,2,3};
//     SelectionSort(A,n);
//     printArray(A,n);
//     return 0;
// }


// insertion sort

#include<iostream>
using namespace std;
void INsertionSOrt(int A[],int n){
    for(int i=1;i<n;i++){
       int curr=A[i];
       int prev=i-1;
       while(prev>=0 && A[prev]>curr){
        A[prev+1]=A[prev];
        prev--;
       } 
      A[prev+1]=curr;
}
}
void printArray(int A[],int n){
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
}
int main(){
    int n=5;
    int A[]={1,4,5,16,7};
    INsertionSOrt(A,n);
    printArray(A,n);
    return 0;
}