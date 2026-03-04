// #include<iostream>
// using namespace std;
// int linearSearch(int arr[],int sz,int target){
//     for (int i=0;i<sz; i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//     return -1;///not found
// }
// int main(){
//     int arr[]={4,2,7,8,1,2,5};
//     int sz=7;
//     int target=8;

//     cout<<linearSearch(arr,sz,target)<<endl;

//     return 0;
// }



// #include<iostream>
// using namespace std;
// int LinearSearch(int arr[],int target,int n){
//     for(int i=0;i<n;i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){ 
//     int arr[]={1,8,6,13,6,7};
//     int n=6;
//     int target=13;
//     cout<<LinearSearch(arr,target,n);
//         return 0;
// }
// #include<iostream>
// using namespace std;
// int linearSearch(int arr[],int sz,int target){
//     for(int i=0;i<sz;i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){

//     int arr[]={5,9,6,4,7,3};
//     int sz=6;
//     int target=7;
// cout<<linearSearch(arr,sz,target);
//     return 0;

// }

// #include<iostream>
// using namespace std;

// int Missingnumber(int arr[], int n) {
//     int sum = 0;
//     for(int i = 0; i < n - 1; i++) {
//         sum += arr[i];
//     }
//     int ans = n * (n + 1) / 2;
//     return ans - sum;
// }

// int main() {
//     int arr[] = {1, 3, 4, 5, 6};
//     int n = 6;

//     cout << "Missing number is: " << Missingnumber(arr, n);
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int Missingnumber(int arr[],int n){
// int sum=0;
// for(int i=0;i<n-1;i++){
//     sum+=arr[i];
// }
// int ans=n*(n+1)/2;
// return ans-sum;
// }
// int main(){
//     int arr[]={1,3,4,5,6};
//     int n=6;

//     cout<<Missingnumber(arr,n);
//     return 0;
// }


// maximum subarray sum
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={5,6,-8,75,-4,12};
    int n=6;

    int maxSum=INT_MIN;
    for(int st=0;st<n;st++){
        int currSum=0;
        for(int i=0;i<n;i++){
            currSum+=arr[i];
            maxSum=max(currSum,maxSum);
            if(maxSum<0)
            currSum=0;
        }
    }
    cout<<maxSum;
    return 0;
}