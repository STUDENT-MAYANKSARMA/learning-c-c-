#include<iostream>
#include<vector>
using namespace std;
//print the series of prime number
int seriesofprime(int n){
    vector<bool> col(n+1,true);
    int count=0;
    for(int i=2;i<n;i++){
     for(int j=i*2;j<n;j++){
        col[j]=false;
     }
     if(col[i]){
        count++;
     }
    }
return count;
    }


int reve(int n){
    int rev=0;
    while(n!=0){
    rev=rev*10+ n%10;
    n/=10;
    }
    return rev;
}
    //sume of a digit of a number
    int sumdig(int n){
         int sum=0;
    while(n!=0){
    sum+=n%10;
    n/=10;
    }
    return sum;
}
 //GCD OR HCF 
int gcd(int a,int b){//a big b small
if(b>a){
    swap(a,b);
}
    a=a%b;
    if(a==0){
        return b;
    }
    return gcd(b,a);
}
int main(){
    int a=123;
    int rev=reve(a);
   cout<<"hcf of 12&18 is "<<gcd(12,18)<<endl;
    return 0;
}