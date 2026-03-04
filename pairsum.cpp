// #include<iostream>
// #include<vector>
// using namespace std;

// vector<int> pairSum(vector<int> nums, int target){
//     vector<int> ans;
//     int n= nums.size();
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(nums[i] +nums[j]== target){
//                 ans.push_back(i);
//                 ans.push_back(j);
//                 return ans;
//             }
//         }
//     }
//     return ans;
// }

// int main(){

//  vector<int> nums={2,11,7,15};
//  int target= 13;

//  vector<int> ans=pairSum(nums,target);
//  cout<<ans[0]<<" " << ans[1]<<endl;
//     return  0;
// }
    

// #include<iostream>
// #include<vector>
// using namespace std;

// vector<int> pairSum(vector<int> nums ,int target){
//     vector<int> ans;
//     int n =nums.size();
//     int i = 0, j = n-1;

//     while (i<j)
//     {
//         int pairSum = nums[i] + nums[j];
//         if(pairSum>target){
//             j--;
//         }
//         else if(pairSum<target){
//             i++;
//         }
//         else{
//             ans.push_back(i);
//             ans.push_back(j);
//             return ans;
//         }
//         }
//         return ans;
//     }
// int main(){
//     vector<int> nums ={1,2,4,5,6};
//     int target=11;

//     vector<int>ans= pairSum(nums,target);

//     cout<<ans[0]<<" "<<ans[1]<<endl;
//     return 0;
   
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// vector<int> pairSum(vector<int> nums, int target){
//     int n=nums.size();
//     vector<int> ans;
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(nums[i]+nums[j]==target){
//                 ans.push_back(i);
//                 ans.push_back(j);
//                 return ans;
//             }
//         }
//     }
//     return ans;
// }
// int main(){
//     vector<int> nums={2,7,11,15};
//     int target=9;
//     vector<int>ans=pairSum(nums,target);
//     cout<<nums[0]<<" "<<nums[1]<<endl;

//     return 0;
// }

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[]={1,8,9,6,2,3};
//     int n=6;

//     int largest=INT_MIN;
//      int secondLargest=INT_MIN;
//     for(int i=0;i<n;i++){
//         if(arr[i]>largest){
//             secondLargest=largest;
//             largest=arr[i];
//         }else if(arr[i]<largest && arr[i]>secondLargest){
// secondLargest=arr[i];
//         }

//     }
    
//     cout<<"SECOND  LARGEST ELEMENT IN ARRAY IS :"<<secondLargest;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;

//     if(n>=33){
//         cout<<"PASS"<<endl;
//     }else{
//         cout<<"FAIL"<<endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>> n;

//     if(n >=33){
//         cout<<"pass";
//     }
//     else {
//         cout<<"fail";
//     }
//     return 0;
// }




// #include<iostream>
// using namespace std;

// bool isSorted(int arr[], int n){
//     for(int i = 0; i < n-1; i++){
//         if(arr[i] > arr[i+1])
//             return false;
//     }
//     return true;
// }

// int main(){
//     int arr[] = {1, 2, 3, 4, 5};
//     int n = 5;

//     if(isSorted(arr, n))
//         cout << "Sorted";
//     else
//         cout << "Not Sorted";

//     return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// bool RotateArray(vector<int>& vec,int n){
//   int temp=vec[0];
// for(int i=1;i<n;i++){
//     vec[i-1]=vec[i];
// }
// vec[vec.size()-1]=temp;

// }
// int main(){
// vector<int> vec={1,2,3,4,5};
// int n=vec.size();

// RotateArray(vec,n);

// for(int i=1;i<n;i++){
//     cout<<vec[i]<<" ";
// }
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5];
//     int n=5;
// int target=5;
// cout<<"ENTER THE VALUE OF ARRAY :";
//     for(int i=0;i<n;i++){
// cin>>arr[i];
//     }

//     int st=0;
//     int end=n-1;

//    for(int i=0;i<n;i++){
//         if(arr[i]==target){
//             cout<<"YES IT FOUND";
//         }else{
//             cout<<"not found";
//         }
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// int search(int arr[],int n,int tar){
//     for(int i=0;i<n;i++){
//         if(arr[i]==tar)
//         return i;
//     }
//     return -1;
// }
// int main(){
//     int arr[]={1,5,6,9,7,63};
//     int n=6;
//     int tar=9;
//     cout<<"TARGET IS AT INDEX I="<<search(arr,n,tar);
//     return 0;
// }

// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<math.h>
// using namespace std;
// int main(){
//     int A,B,C;
//     cin>>A>>B>>C;
//     vector<int>vec;
//     vec.push_back(A);
//     vec.push_back(B);
//     vec.push_back(C);

//     sort(vec.begin(),vec.end());

//     cout<<vec[0]<<endl;
//     cout<<vec[1]<<endl;
//     cout<<vec[2]<<endl;
// cout<<endl;
//     cout<<A<<endl;
//     cout<<B<<endl;
//     cout<<C<<endl;



//     return 0;
// }

// #include<cm

// #include<iostream>
// using namespace std;
// int main(){

//     int N,M;
//     cin>>N>>M;
//    while(N>=0 && M>=0){
//     int d1=N%10;
//     int d2=M%10;
//      int lasDsum=d1+d2;
//    }


//     cout<<" SUM OF LAST DIGIT OF TWO NUMBERS N AND M:"<<lasDsum;

//     return 0;
// }

// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
// int T;
// cin>>T;
// while(T--){
//     int L,R;
//     cin>>L>>R;   

//     int Rsum=(R*(R+1))/2;
//     int Lsum=(L*(L-1))/2;
// int final= Rsum-Lsum;
// cout<<"SUM OF NUMBERS BETWEEN L AND R:"<<final<<endl;
// }
// return 0;
// }


// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
// int T;
// cin>>T;
// int L,R;
//  cin>>L>>R;
// for(int i=1;i<=T;i++){


//     int Rsum=(R*(R+1))/2;
//     int Lsum=(L*(L-1))/2;
// int final= Rsum-Lsum;
// cout<<"SUM OF NUMBERS BETWEEN L AND R:"<<final<<endl;
// }
// return 0;
// }
// #include <iostream>

// using namespace std;

// int main() {
//    int A;
//    int B;
//    while(A>=0 && B<=100){
//      if(A>=B){
//        cout<<"Yes"<<endl;
//      }else{
//         cout<<"No"<<endl;
//      }
//    }
    
//     return 0;
// }

// #include <iostream>

// using namespace std;

// int main() {
//    int A;
//    int B;
//    while(A>=0 && B<=100){
//      if(A>=B){
//        cout<<"Yes"<<endl;
//      }else{
//         cout<<"No"<<endl;
//      }
//    }
    
//     return 0;
// }

// }




// #include <iostream>

// using namespace std;

// int main() {

//     int A,B,C;
//     cin>>A>>B>>C;

//     int max,min;
//     max=A;
// if(B>max)
//  max=B;

//  if(C>max)
//   max=C;

//  min=A;

//  if(B<min)
//  min=B;

//  if(C<min)
//  min=C;

//  cout<<min<<" "<<max;
    
//     return 0;
// }

// second largest element in array;

// #include<iostream>
// #include<climits>
// #include<vector>
// using namespace std;
// int main(){
//     int n=10;
//      int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
// int largest=INT_MIN;
// for(int i=0;i<n;i++){
//     if(arr[i]>largest){
//         largest=arr[i];
//     }
// }
// int secondlargest=INT_MIN;
// for(int i=0;i<n;i++){
//     if(arr[i]>secondlargest && arr[i]!=largest){
//         secondlargest=arr[i];
//     }
// }

// cout<<"Second largest element in the array :"<<secondlargest;
//     return 0;
// }

// left rotate by one places

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int arr[]={1,5,6,3,9};
//     int n=5;
//     int temp=arr[0];
//     for(int i=1;i<n;i++){
//         arr[i-1]=arr[i];
//     }
//     arr[n-1]=temp;

//     for(int i=0;i<n;i++){
//         cout<<arr[i]<< " ";
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// #include<iostream>
// void leftRotate(int arr[],int n,int d){
//     d=d%n;
//     int temp[d];
//     for(int i=0;i<d;i++){
//         temp[i]=arr[i];
//     }
//     for(int i=d;i<n;i++){
//         arr[i-d]=arr[i];
//     }
//     for(int i=n-d;i<n;i++){
//        arr[i]=temp[i-(n-d)];
// }
// }
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int d;
//     cin>>d;
//     leftRotate(arr,n,d);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// return 0;
// }

// #include<iostream>
// #include<vector>
// vector<int> movZerotoend(int n,vector<int> a){
//     // step 1
//     vector<int> temp;
//     for(int i=0;i<n;i++){
//         if(a[i]!=0){
// temp.push_back(a[i]);
//         }
//         }
//         int nz=temp.size();
//         for(int i=0;i<nz;i++){
//             a[i]=temp[i];        
//     }
//     for(int i=nz;i<n;i++){
//         a[i]=0;
//     }
//     return 0;
// }
// using namespace std;
// int main(){
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     long long A,B,C,D;
//     cin>>A>>B>>C>>D;

//     long long N=A*B*C*D;

//    long long ans =N%100;

//    cout<<ans;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
// int negative=0,positive=0,odd=0,even=0;
//     for(int i=1;i<=n;i++){
//         long long x;
//         cin>>x;

//         if(x % 2==0){
//             even++;
//         }else{
//             odd++;
//         }

//         if(x>0){
//             positive++;
//         }else if(x<0){
//             negative++;
//         }
//     }
//         cout<<"Even :"<<even<<endl;
//         cout<<"Odd :"<<odd<<endl;
//         cout<<"Positive :"<<positive<<endl;
//         cout<<"Negative :"<<negative<<endl;
//     return 0;
// }



// #include<iostream>
// #include<cmath>
// using namespace std;
// bool  isPrime(int n){
//     if(n==1) return false;
//     if(n==2) return true;
//     if(n%2==0) return false;

//     for(int i=3;i<sqrt(n);i++){
//         if(n%i==0){
//             return false;
//         }
//     }
//     return true;

// }
// int main(){
//     int n;
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         if(isPrime(i)){
// cout<<i<<" ";
//         }
//     }
//     cout<<endl;

//     return 0;
// }



// #include<iostream>
// #include<cmath>
// using namespace std;
// bool  isPrime(int n){
//     if(n==1) return false;
//     if(n==2) return true;
//     if(n%2==0) return false;
//     if(n%2==0 && n%3==0) return false;

//     for(int i=3;i<sqrt(n);i=i+3){
//         if(n%i==0){
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     int n;
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         if(isPrime(i)){
// cout<<i<<" ";
//         }
//     }
//     cout<<endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int N;
//     cin>>N;

//     if(N==1){
//         cout<<0<<endl;

//         return 0;
//     }else if(N==2){
//         cout<<1<<endl;

//         return 0;
//     }

//     long long fib[51];

//     for(int i=3;i<=N;i++){
//         fib[1]=0;
//         fib[2]=1;
//         fib[i]=fib[i-1]+fib[i-2];
//     }

//     cout<<fib[N]<<endl;
//     return 0;
// }

// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     float n;
//     cin>>n;

//     float ans=pow(5,n);
//     cout<<ans;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     long long n;
//     cin>>n;

// cout<<25<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=1;i<=n;i++){
//         cin>>arr[i];
//     }
// int size=sizeof(arr)/sizeof(arr[0]);
// int even=0,odd=0;
// if(size%2==0){
// for(int i=1;i<=n;i++){
//     if(arr[i]%2==0){
//         even++;
//     }else{
//         odd++;
//     }
//     if(even>odd){
//         if(arr[i]%2!=0){
// arr[i]=arr[i]+1;
//         }else if(arr[i]%2==0){
//         arr[i]=arr[i]+1;
//         }
// }
// }else{
//     cout<< "-1"<<endl;
// }
// }


//     return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     if(!(cin>>n)) return 0;

//     vector<int> arr(n);
//     int even=0,odd=0;

//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//         if(arr[i]%2==0){
//             even++;
//         }else{
//             odd++;
//         }
//     }
//     if(n%2==0){
//         if(even>odd){
//             for(int i=0;i<n;i++){
//                 if(arr[i]%2==0){
//                     arr[i]=arr[i]+1;
//                 }
//             }
//         }

//         for(int i=0;i<n;i++){
//             cout<<arr[i]<<" ";
//         }
//         cout<<endl;
//     }else{
//         cout<<"-1"<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// #include<cmath>
// #include<vector>
// using namespace std;

// void solve(){
//     int n;
//     if(!(cin>>n)) return ;
//     int even=0,odd=0;
//     for(int i=0; i<n; i++){
//         int a;
//         cin>>a;
//         if(a%2==0) even++;
// else odd++; 
//     }
//     if(n%2!=0){
//         cout<<-1<<endl;
//     }else{
//         int target=n/2;
//         cout<<abs(even-target)<<endl;
//     }
// }

// int main(){
// int t;
// if(!(cin>>t)) return 0;

// while(t--){
//     solve();
// }
//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
    
//     vector<int> &arr();
// int  arr[]={1,2,5,6};
// int st=0;
// int end=3;
// while(st<=end){
//     if(arr[st])
// }
// }
        
    
//     return 0;
// //     for(int i=0;i<str.length();i++){


// #include<iostream>
// using namespace std;
// bool isDistinctNUMBER(int Year){
// bool seen[10]={false};
// while(Year>0){
//     int digit=Year%10;
//     if(seen[digit]){
//         return false;
//     }
//     seen[digit]=true;
//     Year=Year/10;
// }
// return true;

// }
// int main(){
//     int y;
//     if(!(cin>>y)) return 0;

//     int nextY=y+1;
//     while(!isDistinctNUMBER(nextY)){
//     nextY++;
//     }
// cout<<nextY<<endl;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int n1,n2,n3;
    cin>>n1>>n2>>n3;

    if(n1==0 || n2==0){
        if(n3==1){
            cout<<"Hard"<<endl;
        }else{
            cout<<"Easy"<<endl;
        }
    }else if(n2==0 || n3==0){
        if(n1==1){
            cout<<"Hard"<<endl;
        }else{
            cout<<"Easy"<<endl;
        }
    }else if(n1==0||n3==0){
        if(n2==1){
            cout<<"Hard"<<endl;
        }else{
            cout<<"Easy"<<endl;
        }
    }
    return 0;
}