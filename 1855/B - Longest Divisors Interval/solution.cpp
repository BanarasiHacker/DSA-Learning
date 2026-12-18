#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;long long n;
    while(t--){
        cin>>n;long long i=1;
        while(n%i==0) i++;
        cout<<i-1<<endl;
    }
    return 0;
}