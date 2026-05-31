#include<iostream>
#include<vector>
using namespace std;
int npermutation( vector<int> &a ){
int pivit=-1,n=a.size();
for(int i=n-2;i>=0;i--){
if(a[i]>a[pivit])    
}
for(int i=n-1;i>pivit;i--){
    if(a[i]>a[pivit]){
        swap(a[i],a[pivit]);
        break;
    }
}
}
int main(){
vector<int> a={1,3,5,7};
int b=npermutation(a);
cout<<"next permutation"<<b<<endl;
    return 0;
}