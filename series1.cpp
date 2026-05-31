#include<iostream>

using namespace std;
int main(){
    int sum=0,i=1,n;
    cout<<"input the value of n\n";
    cin>>n;
    while(i<=n){//for sum of series S=" "+" "+...
        int j=1,a=1;
        while(j<=i){//FOR multi in sum a=3 3*3*3
            a*=i;
            j++;
         
        }
        sum+=a;
        i++;
    }
cout<<"sum of series = "<<sum<<"\n";
    return 0;
}