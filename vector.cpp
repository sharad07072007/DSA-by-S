// vectors are dynamic in nature 
//     
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec;
// cout<<"size ="<<vec.size()<<endl;
// vec.push_back(25);
// vec.push_back(35);
// vec.push_back(45);
// cout<< "after push back="<<vec.size()<<endl;

// vec.pop_back(); // 45
// vec.front()

// for(int val:vec){ //for each loop}
//     cout<<val<<endl;
// }
//     return 0;

// }



// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// vector<int>vec;

// // cout<<"size = "<<vec.size()<<endl;
// vec.push_back(25);
// vec.push_back(35);
// vec.push_back(45);
// vec.push_back(55);





// cout<<vec.front()<<endl;
// cout<<vec.back()<<endl;
// cout<<vec.at(2);

//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec;

    vec.push_back(0);
    vec.push_back(1);
    vec.push_back(2);

    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;
    return 0;
}
