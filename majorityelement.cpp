#include<iostream>
#include<vector>
using namespace std;
int main(){
    int nums[]={1,2,1,2,1};
    int n=5;
     for(int val:nums){
        int freq=0;
        for(int el:nums){
            if(el==val){
                freq++;
            }
        }
        if(freq>n/2){
            cout<<freq;
        }
    }
    return 0;
}


// sort
sort(nums.begin(),nums.end());
// frequency count 
int freq=1,ans=nums[0];
for(int i=0;i<n;i++){
if(nums[i]==nums[i-1]){
    freq++;
}else{
    freq=1;
    ans=nums[i]
}
}