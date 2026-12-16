#include<iostream>
#include<vector>
#include<numeric>
using namespace std;
int main(){
    int t,a;cin>>t;
    while(t--){
       cin>>a;
       vector<int> v(a-1);
       for(int i=0;i<a-1;i++) cin>>v[i];
       int sum = accumulate(v.begin(), v.end(), 0);
       cout<<-sum<<endl;
    }
    return 0;
}