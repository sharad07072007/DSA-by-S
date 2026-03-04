#include<iostream>
#include<vector>
using namespace std;
int sort(vector<int> &A){
    int n=A.size();
    int mid=0,low=0,high=n-1;
    while(mid<=high){
        if(A[mid]==0){
            swap(A[low],A[mid]);
            mid++,low++;
        }else if(A[mid]==1){
            mid++;
        }else{
            swap(A[high],A[mid]);
            high--;
        }
    }
}
int printArray(vector<int> & A,int n){
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
}

int main(){
    int n=6;
vector<int>A={0,1,1,2,0,1,2};
cout<<printArray(A,n)<<endl;
    return 0;
}