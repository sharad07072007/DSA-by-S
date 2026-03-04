// 1
// 1
// 1
//...
// #include<bits/stdc++.h>
// using namespace std;
// void print(){
//     cout<< 1 <<endl;
//     print();
// }
// int main(){
//     print();

//     return 0;
// }



// 0
// 1
// 2

// #include<bits/stdc++.h>
// using namespace std;
// int cnt=0;
// void print(){
//     if(cnt==3) return;
//     cout<<cnt<<endl;
//     cnt++;
//     print();
// }
// int main(){
//     print();
//     return 0;

// }



#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main(){
int n;
cin>>n;
 string s;
    int n=5;
    for(int i=1;i<=5;i++){
cin>>s[i];
    }
sort(s.begin(),s.end());
int largest=s[5];
int S=s[5]-s[4];
int H=s[5]-s[3];
int A=s[5]-s[2];
int R=s[5]-s[1];

int ans=S+H+A+R;

cout<<ans;
return 0;
}