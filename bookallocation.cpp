#include<iostream>
#include<vector>
using namespace std;
bool isvalid(vector<int>a,int n, int m,int maxalloud){
    int stu=1,pages=0;
    for(int i=0;i<n;i++){
        if(a[i]>maxalloud) return false;
        if(pages+a[i]<=maxalloud){
            pages+=a[i];
        } else{
            pages=a[1];
            stu++;
        }
    }
   return (stu==m)? true: false; 
}
int bookallocation(vector<int>a,int n,int m){
    if(m<n) return -1;
    int sum=0,ans=-1;
    for(int i=0;i<n;i++){//O(n)
        sum+=a[i];
    }
   int st=0,end =sum;
   while(st<=end){//O(logN*n)
int mid = st +(end-st)/2;
if(isvalid(a,n,m,mid)){//left shift
ans=mid;
end=mid-1;
} else {// right shift
    st =mid+1;
}
   }
   return ans;
}
int main(){
vector<int>a;
int m, n=a.size();
cout<<"enter no of books\n";
cin>>n;
cout<<"enter no of student\n";
cin>>m;
cout<<"enter no of pages in each book\n";
for(int i=0;i<n;i++){
    cin>>a[i];
}
   cout<<"minimum possible maximum allocated pages\n";
   cout<< bookallocation(a,n,m);
    return 0;
}
