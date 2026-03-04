#include<iostream>
#include<vector>
#include<climits>
using namespace std;
bool isPossible(vector<int> &A,int N, int C,int minAllowedDist){
    int cow=1,lastStallPos=A[0];
for(int i=1;i<N;i++){
    if(A[i]-lastStallPos>=minAllowedDist){
        cow++;
        lastStallPos=A[i];
    }
    if(cow==C){
        return true;
    }
}
return true;
}
int GetDistance(vector<int>  &A,int N, int C){
    sort(A.begin(),A.end());
    int st=1,end=A[N-1]-A[0], ans=-1;
    while(st<=end){
      int mid=st+(end-st)/2; 
      if(isPossible(A,N,C,mid)) {
        ans=mid;
        st=mid+1;
      }else{
        end=mid-1;
      }
    }
    return ans;
}
int main(){
    int N=5,C=3;
    vector<int> A={1,2,8,4,9};
    cout<<GetDistance(A)<<endl;
    return 0;
}

