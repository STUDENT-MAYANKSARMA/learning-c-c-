#include<iostream>
#include<vector>
using namespace std;
vector<int>leftshift(vector<int>arr,int d){
    int n=arr.size();
    vector<int>shift(n,0);
for(int i=0;i<n;i++){
    if((i+d)<n)
    shift[i]=arr[i+d];
    else
    shift[i]=arr[(i+d)-n];
}
return shift;
}
int main(){
    vector<int>arr={1,2,3,4,5,6};
    int d=2;
    vector<int>ans=leftshift(arr,d);
    for(int i:ans){
        cout<<i<<",\n";
    }
    return 0;
}