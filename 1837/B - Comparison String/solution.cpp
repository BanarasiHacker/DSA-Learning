#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int t;cin>>t;int n;
    while(t--){
        int count=1,maxi=1;char prev,ch;
        cin>>n>>prev;
        for(int i=1;i<n;i++){
            cin>>ch;
            if(ch==prev){
                count++;
                maxi=max(maxi,count);
            }
            else count=1;
            prev=ch;
        }
        cout<<maxi+1<<endl;
    }
    return 0;
}