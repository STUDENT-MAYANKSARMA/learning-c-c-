#include<iostream>
#include<vector>
using namespace std;
int mostWater(vector<int>& hight){ 
int maxwater=0,n= hight.size();
int lb=0,rb=n-1;
while(lb<rb){
    int wt=rb-lb;
    int ht=min(hight[lb],hight[rb]);
    int currwater=wt*ht;
    maxwater=max(maxwater,currwater);
    hight[lb]<hight[rb]?lb++:rb--;//ternery opration and short hend opration of if else condition.
}


return maxwater;}
int main(){
    vector<int>cuntainer={1,2,3,4,5,6,7};
    int mw=mostWater(cuntainer);
    cout<<"cuntaincr of maximum water"<<mw<<endl;
    return 0;
}