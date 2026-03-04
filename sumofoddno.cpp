// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cout<<"Enter the value of n ";
// cin>>n;

// int oddsum=0;
// for(int i=1;i<=n;i++){
//     if(i%2!=0){
// oddsum=oddsum+i;
//     }
// }
// cout<<"odd Sum:"<<oddsum;
//     return 0;
// }


#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n which sum is to be find :";
    cin>>n;
    int oddSum=0;

    for(int i=1;i<=n;i++){
if(i%2!=0){
    oddSum=oddSum+i;
}
    }
    cout<<"Odd sum= "<<oddSum;
        return 0;
}