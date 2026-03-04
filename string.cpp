//  #include<iostream>
//  using namespace std;
//  int main(){
//     char str[]={'a','b','e','\0'};
//     cout<< str<<" "<<endl; // constant pointers 
//     return 0;
//  } 



//  #include<iostream>
//  using namespace std;
//  int main(){
//     char str[10];
//     cout<<" Enter the values of strings :";
//     //cin>>str;     // it prints value before backspace 
//     cin.getline(str,100);
//  cout<<" output : "<<str<<endl; // constant pointers 
//     return 0;
//  } 


//  #include<iostream>
//  using namespace std;
//  int main(){
//     char str[12];
//     cout<<" Enter the value of char : ";
//     cin.getline(str,12);
//     for(char ch:str){
//         cout<<ch<< " ";
//     }
//     cout<<endl;

//     return 0;
//  } 


//  #include<iostream>
//  #include<string>
//  using namespace std;
//  int main(){
//     char str[]="Sharad patidar";
//     int len=0;
//     for(int i=0;i<str[i] !='\0';i++){
//         len++;
//     }
// cout<< "Length of string :"<< len<<endl;
//     return 0;
//  } 


//  #include<iostream>
//  #include<string>
//  using namespace std;
//  int main(){
//     string str="apna college";
//     cout<<str<<endl;

//     str="sharad patidar";
//     cout<<str<<endl;

//     return 0;
//  } 

//  #include<iostream>
//  #include<string>
//  using namespace std;
//  int main(){
    
//     string str1="sharad";
//     string str2="arpit";

//     cout<<(str1 > str2)<<endl;
//     cout<<str1.length()<<endl;
//     return 0;
//  } 

//  #include<iostream>
//  #include<string>
//  using namespace std;
//  int main(){

//     string str;
//     cout<<" enter the value of strings :";
//     // cin>>str; /// because it give output of woed after the space 
//     getline(cin,str);
//     cout<<"Output : "<<str<<endl;
//     return 0;
//  }

//  #include<iostream>
//  #include<string>
//  using namespace std;
//  int main(){
//     string str="Sharad Patidar";

//     for(int i=0;i<str.length();i++){
//         cout<<str[i]<<"  ";
//     }
//     cout<<endl;
//     return 0;
//  }


#include<iostream>
using namespace std;

string isprime(int n){
    for(int n=    )
    for(int i=2;i*i<=n;i++){
        if(n%2==0){
            return "Non prime";
        }
    }
    return "Prime";
}
int main(){
int n=7;
cout<<isprime(n)<<endl;
    return 0;
}


