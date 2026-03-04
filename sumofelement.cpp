// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int size=5;

//     int sum=0;
//     for( int i=0;i<size;i++){
//         sum=sum+arr[i];
//     }
//     cout<<sum<<endl;
//     return 0;
// }



// product of elements of array
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int size=5;
// int product=1;
// for(int i=1;i<size;i++){
//     product=product*arr[i];
// }
// cout<<product<<endl;
//     return 0;
// }


// to find maximum and minimum in array 

#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of an array"<<endl;
    cin>>size;

    int arr[size];
    cout<<"Enter the value of array "<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }

    return 0;
}