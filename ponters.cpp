#include<iostream>
#include<vector>
using namespace std;
int binerySearch(vector<int>arr,int tar){
    int st=0,end=arr.size()-1;
    while(st<=end){
        int mid=(st+end)/2;
        if(tar>arr[mid])
        st=mid+1;
        else if(tar<arr[mid])
        end=mid-1;
        else
        return mid;
    }
    return -1;
}

int main(){
vector<int>arr={1,3,5,10,18,27};
int tar=18;
int indx=binerySearch(arr,tar);
cout<<"index of target="<<indx<<"\n";
    return 0;
}