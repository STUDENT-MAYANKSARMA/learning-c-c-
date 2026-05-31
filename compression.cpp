#include<iostream>
#include<vector>
using namespace std;
int compression(vector<char> &s){
int n=s.size() ;
int idx=0;
char ch;
for(int i=0; i<n ; ){
 ch=s[i];
 int count =0;
 while(i<n && s[i]==ch){
    count++;
    i++;
 }
 if(count==1){
    s[idx++]=ch;//to_string()function
 }   else{
  string str= to_string(count);
  s[idx++]=ch;
  for(char digit: str){
    s[idx++]=digit;
  }
 }
}
s.resize(idx);
return idx;
}
int main(){
    vector<char> ch={'a','a','b','b','c','c','c'};
    int idx =compression(ch);
    for(char val:ch){
        cout<<val<<" ";
    }
    cout<<"\n"<<idx;
    return 0;
}