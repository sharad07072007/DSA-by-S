#include<iostream>
#include<vector>
#include<climits>
using namespace std;

bool isPossible(vector<int> &arr,int n,int m, int maxAllowedTime){
    int painters=0;
int time=0;
for(int i=0;i<n;i++){
    if(time+arr[i]<=maxAllowedTime){
        time+=arr[i];
    }else{
        painters++;
        time=arr[i];
    }
}
return painters<=m;
}

int minTimeToPaint(vector<int> &arr,int m,int n){
    int sum=0,Maxval=INT_MIN;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        Maxval=max(Maxval,arr[i]);
    }
    int st=Maxval,end=sum,ans=-1;
    while(st<=end){
        int mid=st+(end-st)/2;

        if(isPossible(arr,n,m,mid)){
            ans=mid;
            end=mid-1;

        }
        else{
            st=mid+1;;
        }
    }
    return ans;
}
int main(){
   vector<int> arr={40,30,10,20};
   int n=4;
   int m=2;

   cout<<minTimeToPaint(arr,n,m)<<endl;
    return 0;
}