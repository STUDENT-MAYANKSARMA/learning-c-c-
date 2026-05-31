#include<iostream>
using namespace std;
int main(){
    int n, fact=1;
    cout<<"input the value of n\n";
    cin>>n;
    for(int i=1; i<=n; i++){
        fact*=i;
    }
    cout<<"n factorial "<<fact<<endl;
    return 0;
}