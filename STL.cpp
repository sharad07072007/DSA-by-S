//  vector 

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){

    // vector<int>vec;
    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // vec.pop_back();
    // for(int val:vec){
    //     cout<<val;
    //     cout<<vec.front();
    // }

    // vector<int>vec(10,-2);
    // for(int val:vec){
    //     cout<<val<<" ";
    // }
    // cout<<endl;
// vector<int>vec;
//     vec.push_back(1);
//     vec.push_back(2);
//     vec.push_back(3);
//     vec.push_back(5);
//     vec.erase(vec.begin()+1);
//     vec.insert(vec.end()-1,100);
//     cout<<vec.empty()<<endl;
//     for(int val: vec){
//         cout<<val<<" ";
//     }

//     return 0;
// }


// iteraters

// #include<iostream>
// #include<vector>
// #include<iterator>
// using namespace std;
// int main(){
//     vector<int> vec={1,2,3,4,5};
//     vector<int>:: iterator it;
//     for(int it=vec.begin();it!=vec.end();it++){
//         cout<<*(it)<<endl;
//     }
//     return 0;
// }  


// list



// deque


// #include<iostream>
// #include<vector>
// #include<deque>
// using namespace std;
// int main(){
// deque<int> d={1,5,6,8};
// for(int val: d){
//     cout<<val<<" ";
// }
// cout<<endl;
// return 0;
// }


// pair












// // stack

// #include<iostream>
// #include<vector>
// #include<stack>
// using namespace std;
// int main(){
// stack <int> s;
// s.push(1);
// s.push(2);
// s.push(3);
// stack<int> s2;
// s2.swap(s);
// // while(!s.empty()){
// //     cout<<s.top()<< " ";
// //     s.pop();
// // }
// cout<<s.size();
// cout<<endl;
// return 0;
// }








// queue


// #include<iostream>
// #include<vector>
// #include<list>
// #include<stack>
// #include<iterator>
// #include<queue>
// using namespace std;
// int main(){
//     queue<int> q;
//     q.push(1);
//     q.push(2);
//     q.push(3);

//     while(!q.empty()){
//         cout<<q.front()<<" ";
//         q.pop(); 
//     }
//     return 0;
// }


// #include<iostream>
// #include<queue>
// using namespace std;
// int main(){
//     priority_queue<int> q;
//     // priority_queue<int,vector<int>,greater<int>> q; // int reverse the order of the element 
//     q.push(5);
//     q.push(3);
//     q.push(10);
//     q.push(4);
//     while(!q.empty()){
//         cout<<q.top()<< " ";
//         q.pop();
//     }
//     cout<<endl;
//     return 0;
// }


// map


// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     map<string,int> m;
//     m["tv"]=100;
//  m["frezze"]=250;
//   m["geaser"]=500;
//    m["washing machine"]=50;
//    m.insert({"ayvu",25});
// //    for(auto p:m){
// //     cout<<p.first<<" "<<p.second<<endl;
// //    }

// if(m.find("laptop")!=m.end()){
// cout<<"found";
// }else{
//     cout<<"not found";
// }
// return 0;

// }


// set


// #include<iostream>
// #include<set>
// using namespace std;
// int main(){
//     set<int> s;
//     s.emplace(1);
//     s.emplace(2);
//     s.emplace(3);

//     cout<<s.size();
//     return 0;
// }





// alorithms 

// #include<iostream>
// #include<pair>
// #include<vector>
// #include<unordered_map>
// #include<map>
// #include<stack>
// #include<deque>
// #include<set>
// #include<unordered_set>
// using namespace std;
// bool comparator(pair<int,int>p1,pair<int,int>p2){
//     if(p)
// }
// int main(){
//      vector<int>vec={3,5,1,8,2};
//      sort(vec.begin(),vec.end());
//     for(int val:arr){
        
//     }
//     return 0;
// }


// factorial

// #include<iostream>
// using namespace std;
// int main(){
//     int n, fact=1;
//     cout<<" Enter the value of n";
//     cin>>n;
//     for(int i=1;i<=n;i++){
// fact =fact*i;
//     }
//    cout<<fact<<endl;
//     return 0;
// }



// 
// #include<iostream>
// #include<vector>
// #include<unordered_set>
// using namespace std;
// int main() 
// {
//     vector<int>vec={1,2,3,4,5};
//     cout<<*(max_element(vec.begin(),vec.end()))<<endl;

//     cout<<max(3,5)<<" "<<min(1,6)<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n,rev=0,digit;
//     cout<<"ENTER THE VALUE OF N ";
//     cin>>n;
//     while(n!=0){
//         digit=n%10;
//         rev=rev*10+digit;
//         n=n/10;
//     }
//     cout<<" rev of this number is :"<<rev;

//      return 0;
// }





// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             cout<<" ";
//         }
//         for(int k=1;k<=2*i-1;k++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
    
//     for(int i=n-1;i>=1;i--){
//         for(int j=n-i;j>=1;j--){
//             cout<<" ";
//         }
//         for(int k=2*i-1;k>=1;k--){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//      return 0;
// }


#include<iostream>
#include<
using namespace std;
int main(){
    char ch;
    cin>>ch;
    for(int i=1;i<=4;i++){
        ch++;
    }
       cout<<ch;
   
    return 0;
}

