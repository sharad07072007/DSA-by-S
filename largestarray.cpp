// #include<iostream>
// using namespace std;
// int main(){
// int nums[]={5,15,22,1,-15,24};
// int size=6;

// int smallest= INT_MAX;
// for(int i=0;i<size;i++){
//     if(nums[i]<smallest){
//         smallest=nums[i];
//     }
// }
// cout<<"smallest ="<<smallest<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
// int nums[] ={5,15,22,1,-15,-24};
// int size=6;
//     int largest =INT_MIN;
//     for(int i=0;i<size;i++){
//         if(nums[i]>largest){
//             nums[i]=largest
//         }
//     }
// cout<<"largest: "<<largest<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// void changeArr(int arr[], int size){
//     cout<<"in function\n";
//     for(int i=0;i<size;i++){
//         arr[i]=2*arr[i];
//     }
// }
// int main(){
//     int arr[]={1,2,3};

//     changeArr{arr,3};

//     cout<<"in main\n";
//     for(int i=0;i<3;i++){
//         cout<<arr[i]<<" ";
//     }
// cout<<endl;

//     return 0;
// }


#include<iostream>
#include<climits>
using namespace std;
int main(){
    int nums[6]={5,15,22,1,-15,-24};
    int largest =INT_MIN;

    for(int i=0;i<6;i++){
        if(nums[i]>largest)
           largest=nums[i];
        
    }
    cout<<"largest : "<<largest<<endl;
    return 0;
}


#include<iostream>
#include<climits>
using namespace std;
int main(){

    // int size;
    // cout<<"Enter the size of an array"<<endl;
    // cin>>size;

    // int arr[size];
    // cout<<"Enter the value of array"<<endl;
    //  for(int i=0;i<size;i++){
    //     cin>>arr[i];
    // }

    int arr[]={1,5,6,9,2};
    int size=5;

    int smallest=INT_MAX,largest=INT_MIN;

    for(int i=0;i<size;i++){
       largest=max(largest,arr[i]);
      smallest=min(smallest,arr[i]);

    }

    cout<<"smallest =:"<<smallest<<endl;
    cout<<"largest =:"<<largest<<endl;


    int newarray=largest;
    largest=smallest;
    smallest=newarray;
    
    swap(largest,smallest);
    for(int i=0;i<size;i++)
        cout<<arr[i]<<" ";
    


    return 0;
}





// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
// int arr[5]={5,6,4,8,9};
// int ans= INT_MAX;
// for(int i=0;i<5;i++)
// {
// if(arr[i]<ans)
// ans=arr[i];
// }
// cout<< "The minimum no. present in the given array is:";
// cout<<ans<<endl;
// }