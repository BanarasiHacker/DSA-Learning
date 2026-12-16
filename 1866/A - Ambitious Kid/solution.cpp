#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
#include <cstdlib>
using namespace std;
int main(){
    int n;cin>>n;int m=INT_MAX;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        m=min(m,abs(x));
    }
    cout<<m<<endl;
    return 0;
}