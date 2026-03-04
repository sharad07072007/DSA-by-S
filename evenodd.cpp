// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cout<<"Enter the value of n ";
// cin>>n;

// if(n%2==0){
//     cout<<"EVEN";
// }
// else{
//     cout<<"ODD";
// }
// return 0;
// }



// if - else if - else 

#include<iostream>
using namespace std;
int main(){

    int marks;
    cin>>marks;

    if(marks>=90){
        cout<<"A";
    }else if(marks>=80 && marks<90){
        cout<<"B";
    }
    else{
        cout<<"P";
    }
    
    return 0;
}