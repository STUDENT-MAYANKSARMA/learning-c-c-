#include<iostream>
using namespace std;
int maxsubarr(int arr[],int size){
int maxsum=INT16_MIN,currsum=0;
for(int i=0; i<size;i++){
currsum+=arr[i];
maxsum=max(currsum,maxsum);
if(currsum<0)
currsum=0;
}
return maxsum;
}
int main(){
    //print all subarray
    int alpha[]={3};
    int size=5;
    int maxsum=maxsubarr(alpha,size);
    cout<<"maximum subarray sum ="<<maxsum<<"\n";
   
    return 0;
}