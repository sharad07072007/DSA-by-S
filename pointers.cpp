// #include<iostream>
// using namespace std;
// int main(){
//     // int a=100;
//     // int*ptr=&a;
//     // int**parptr=&ptr;
//     // int**ptr=NULL;
//     // cout<<&ptr<<endl;
//     // cout<<&a<<endl;
//     // cout<<parptr<<endl;
//     // cout<<ptr;

//     int a=5;
//     int*p=&a;
//     int **q=&p;
//     cout<<*p<<endl;
//     cout<<**q<<endl;
//     cout<<p<<endl;
//     cout<<*q<<endl;
//     return 0;

// }
 
// #include<iostream>
// using namespace std;
// void changeA(int*ptr){// pass by value
//     *ptr=20;
// }
// int main(){
//     int a=10;
//     changeA(&a);
//     cout<< a<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int a=15,b=10;
//     int*ptr=&a;
//     ptr=&b;
//     cout<<arr;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     cout<<*arr<<endl;
//     cout<<*(arr+1)<<endl;
//     cout<<*(arr+2)<<endl;
//     cout<<*(arr+3)<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int*ptr1;
//     int*ptr2;

//     cout<<ptr1<<endl;
//     cout<<ptr2<<endl;

//     cout<<(ptr1<ptr2)<<endl;
//     return 0;
// }


#include<iostream>
using namespace std;
int main(){
    int arr[]={10,20,30,40};
    int*ptr=arr;

    cout<<*(ptr+1)<<endl;
    cout<<*(ptr+3)<<endl;
    ptr++;
cout<<*ptr;
    return 0;
}