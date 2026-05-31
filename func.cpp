#include<iostream>
using namespace std;

//1 sum of two number
float sum( float a, float b){
    float s= a + b;
    return s;}
    //2 nfactroial
int nfact( int n) {
    int fact=1;
    for(int i=1; i<=n; i++){
        fact*=i;
    }
    return fact;
}
    
    //3 sum of N number
    int sumn(int n){
    int sum = 0;
        for(int i=0; i<=n; i++){
            sum=sum+i;
        }
        return sum;
    }
    // prime number
    void prime(int n){
        bool j=true ;
        for(int i=2;i<n; i++){
            if(n%i==0){
                j=false;
                break;
            } 
            }
        
        if(j==true){
        cout<<n<<" is a prime number ";
        
        } else{
            cout<<n<<" is not a prime number";
        }}


int main(){
    cout<<"sum="<<sum(12,13)<<endl;
    cout<<"N factorial "<<nfact(5)<<endl;
    cout<<"sum of n number"<<sumn(10)<<endl;
  prime(9);

    return 0;
}