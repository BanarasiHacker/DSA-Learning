#include<iostream>
using namespace std;
int main(){
    int t,n;cin>>t;string s;
    while(t--){
       cin>>n>>s;
       int low=0,high=n-1;
       while(low<high && s[low]!=s[high]){
        low++;high--;
       }
       cout<<high-low+1<<endl;
    }
    return 0;
}