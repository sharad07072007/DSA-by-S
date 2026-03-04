// #include<iostream>
// #include<vector>
// #include<climits>
// using namespace std;
// int main(){
//     int n=7;
//     int arr[7]={3,-4,5,4,-1,7,-8};
//     int maxsum=INT_MIN;
//     for(int st=0;st<n;st++){
//         int currSum=0;
//        for(int end=st;end<n;end++){
//         currSum=currSum+arr[end];
//         maxsum=max(currSum,maxsum);
//        }
//     }
//     cout<<"Max subarray = : "<<maxsum<<endl;
//     return 0;
// }




// #include<iostream>
// #include<vector>
// #include<climits>
// using namespace std;
// int main(){
//     int n=7;
//     int arr[7]={3,-4,5,4,-1,7,-8};
//     int maxsum=INT_MIN;
//     for(int st=0;st<n;st++){
//         int currSum=0;
//        for(int i=0;i<n;i++){
//         currSum=currSum+arr[i];
//         maxsum=max(currSum,maxsum);
//         if(currSum<0)
//         currSum=0;
//        }
//     }
//     cout<<"Max subarray = : "<<maxsum<<endl;
//     return 0;
// }

#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={6,9,-5,3,-4};
    int n=5;
    int maxsum=INT_MIN;
    for(int st=0;st<n;st++){
        int currSum=0;
        for(int i=0;i<n;i++){
            currSum+=arr[i];
            maxsum=max(currSum,maxsum);
            if(currSum<0)
            currSum=0;
        }
    }
    cout<<maxsum;
    return 0;
}