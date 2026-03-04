// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,8,6,2,5,4,8,3,7};
//     int n=9;
//     int maXarea=0;
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             int width=j-i;
//           int  height=max(height[i],height[j]);
//           int  area=width*height;
          
//         }
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int height[]={1,8,6,2,5,4,8,3,7};
//     int lp=0;
//     int rp=8;
//     int maxArea=0;
//     while(lp<rp){
//         int w=rp-lp;
//         int ht=min(height[lp],height[rp]);
//         int currArea=w*ht;
//         maxArea=max(maxArea,currArea);

//        height[lp]<height[rp] ? lp++ : rp--;
//     }
//     cout<<maxArea;5
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int price[]={7,1,5,3,6,4};
//     int n=6;
//     int maXProfit=0;
//     int bestBuy=price[0];

//     for(int i=1;i<n;i++){
//         if(price[i]>bestBuy){
//         maXProfit= max(maXProfit,price[i]-bestBuy);
//         }
//         bestBuy=min(bestBuy,price[i]);
//     }
//     cout<<maXProfit;
//         return 0;
// }




#include<iostream>
#include<vector>
using namespace std;
int maXwater(vector<int> &height){
    int lp=0,rp=height.size()-1;
    int maxWater=0;
    while(lp<rp){
        int w=lp*rp;
        int ht=min(height[lp],height[rp]);
        int currArea=w*ht;
         maxWater=max(maxWater,currArea);
         height[lp]<height[rp] ? lp++ : rp--;
    }
    return maxWater;
}
int main(){
    vector<int> height={1,8,6,2,5,4,8,3,7};
    cout<<maXwater(height);
    return 0;
}