#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter the value of n ";
    cin>>n;
    int i=1;
    int sum=0;

    for(int i=1;i<=n;i++){
        sum=sum+i;
    }

    cout<<sum;
return 0;
}



//if we have to break a loop on 10 then it only find the sum uoto 10
// sum =sum +i 
//after then 
         // if(i==5){
         //break;
        //}


// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     int sum=0;
//     for(int i=1;i<=n;i++){
//         sum=sum+i;
//         if(i==4){
//             break;
//         }
//     }
//     cout<<sum;
// }