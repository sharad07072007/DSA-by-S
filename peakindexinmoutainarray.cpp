#include<iostream>
#include<vector>
using namespace std;
int Peakindex(vector<int> &A){
    int n=A.size();
    int st=1,end=n;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(A[mid-1]<A[mid] && A[mid]>A[mid+1]){
            return mid;
        }
        if(A[mid-1]<A[mid]){
            st=mid+1;
        }else{
            end=mid-1;
        }
    }
        return -1;
}
int main(){
    vector<int>A={0,3,8,9,5,2};
    cout<<Peakindex(A)<<endl;
    cout<<A[3];
    return 0;
}