#include <iostream>
using namespace std;
int main() {
int nums[]={12,13,14,5,-1};
int size=5;

int small=INT32_MAX;
int large= INT32_MIN;
for(int i=0; i<size; i++){
    large=max(nums[i],large);
    small=min(nums[i],small);
    }
   
    for(int j=0; j<size; j++){
        if (nums[j]==large){
          cout<<"index of largest value is="<<j<<"\n";  
        } else if( nums[j]==small){
            cout<<"index of smallest value is="<<j<<"\n";
        }
    }

cout<<"maximum elemsnt in array"<<large<<"\n";
cout<<"minimum element in array"<<small<<"\n";
    
    
    
    return 0;

}