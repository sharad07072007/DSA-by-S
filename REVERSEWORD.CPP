#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){

    return 0;
}


int n=s.length();
string ans="";

reverse(s.begin()s.end());

for(int i=0;i<n;i++){
    strind word="";
    while(i<n && s[i]!=' '){
        word+=s[i];
        i++;
    }
    revrse(s.begin(),s.end());
    if(word. lenth()>0){
        ans+= " "+word;
    }
}
return ans.substr(1);




int n=char.size();
int idx=0;
for(int i=0;i<n;i++){
    int ch=char[i];
    int count =0;
    while(i<n && char[i]==ch){
        count++;i++;
    }
    if(count==1){
        char[idx++]=ch;
    }else{
        char[idx++]=ch;
        string str=to_string(count);
        for(char dig: str){
            char[idx++]=dig;
        }
    }
    i--;
}
char.resize(idx);
return idx;