// #include<iostream>
// using namespace std;
// void reverseArr(int arr[],int sz){
//     int start=0,end=sz-1;
//     while(start<end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
// int arr[]={4,2,7,8,1,2,5};
// int sz=7;
// reverseArr(arr,sz);

// for(int i=0;i<sz;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;
//     return 0;
// }



// #include<iostream>
// using namespace std;
// void reversearray(int arr[],int sz){
//     int start=0,end=sz-1;
//     while(start<end){
//         swap(arr[start],start[end]);
//         start++;
//         end--;

//     }
// }
// int main(){
//     int arr={5,8,6,5,2,3,5,8};
//     int sz=8;
// reversearray(arr,sz);
// for(int i=0;i<sz;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;


//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,5,6,5,8};
//     int n=5;
//     int start=0;
//     int end=4;
//     while (start<end){
//        swap(arr[start],arr[end]);
//        start++;
//        end--;
//     }
//     for(int i=0;i<n;i++){
//         cout<<arr[i];
//     }
    
//     return 0;
// }




// second largest

// #include<iostream>
// #include<climits>
// using namespace std;
// int main (){
//     int arr[]={2,5,8,4,5};
//     int n=5;
//   int largest=INT_MIN;
//   for(int i=0;i<n;i++){
//     if(arr[i]>largest)
//     largest=arr[i];
// }
// //second largest
// int second=INT_MIN;
// for(int i=0;i<n;i++){
//     if(arr[i]!=largest)
//     largest=max(second,arr[i]);
// }
//   cout<<" largest eklement"<<largest<<endl;
//     return 0;
// }

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[]={2,5,4,9,3,8,10};
//     int n=7;
//     int smallest=INT_MAX;
//     for(int i=0;i<n;i++){
//         if(arr[i]<smallest)
//         smallest=arr[i];
//     }
//     cout<<" second "<<smallest<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,4,5};
//     int n=5;
//     int sum=0;
//     int tSUM=n*(n+1)/2;
//     for(int i=0;i<n-1;i++){
//         sum+=arr[i];
//     }
// int ans= tSUM-sum;
// cout<<ans;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[10];
//     int n;
//     cout<<"Enter the size of an array"<<endl;
//     cin>>n;
//     for(int i=0;i<10;i++){
//         cin>>arr[i];
//     }

//     cout<<"the value at index 0 is equal to:"<<arr[0];
//         return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,5,6,8,6};
//    for(int i=0;i<5;i++){
//     cout<<arr[i]<<" "<<endl;
//    }
//         return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     char name[5];
// for(int i=0;i<5;i++){
//     cin>>name[i];
// }

// cout<<"the value at index 3 is equal to :"<<name[3];
//         return 0;
// }


// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[5]={1,8,6,9,5};
//     int smallest=INT_MAX;
//     for(int i=0;i<5;i++){
//         if(arr[i]<smallest){
//         smallest=arr[i];
//     }
// }
// cout<<smallest;
//     return 0;
    
// }

#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[5]={1,8,6,9,5};
    int largest=INT_MIN;
    for(int i=0;i<5;i++){
        if(arr[i]>largest){
        largest=arr[i];
    }

    int secondlargest=INT_MIN;
    for(int i=0;i<5;i++){
      if(arr[i]!=largest && arr[i]>largest){
        largest=max(secondlargest,arr[i]);
      }
       cout<<secondlargest<<endl;
    }
}
    return 0;
    
}


// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[5]={1,8,6,9,5};
//     int target =8;
//     int n=5;
//     for(int i=0;i<n;i++){
//         if(arr[i]==target){
//             cout<< i<<endl;
//         }
//     }
//     return 0;
    
// }



//reverse an array
// #include<iostream>
// using namespace std;
// int main (){
//     int arr[]={1,2,5,6,9,7};
//     int start=0;
//     int n=6;
//     int end=n-1;
//     while(start<end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//      return 0;
// } 