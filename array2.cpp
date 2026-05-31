#include<iostream>
using namespace std;
int lineaeSearch( int arr[],int size,int target){// to swap the maximum and minimum value of an array.
for(int i=0; i<size; i++){
    if(arr[i]==target)
        return i;
}
return -1;
}
void swArr(int arr[],int size){
    int large=INT32_MIN;
    int small=INT32_MAX;
    for(int i=0; i<size; i++){
        large= max(arr[i],large);
        small=min(arr[i],small);
     
    }
    int ndxs= lineaeSearch(arr,size,small);
    int ndxl= lineaeSearch(arr,size,large);
    swap(arr[ndxs],arr[ndxl]);
    
}
int main(){
    int size=5,a;
    int nums[]={1,2,3,4,5};
    int target=10;
 a =  lineaeSearch(nums,size,target);
  cout<<"a =\n"<<a;

  swArr(nums,size);
    for(int i=0; i<size; i++){
        cout<<nums[i]<<endl;
    }
    return 0;
}