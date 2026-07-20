#include<bits/stdc++.h>
using namespace std;
vector<int>rearrange(vector<int>a,int n){
    int pos=0;
    int neg=1;

    
    vector<int>ans(n,0);
    for(int i=0;i<n;i++){
        if(a[i]<0){
            ans[neg]=a[i];
            neg+=2;
        }
        else{
            ans[pos]=a[i];
            pos+=2;
        }
    }
        return ans;
    

}
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int>result=rearrange(a,n);
    for(int x:result){
        cout<<x;
    }
    return 0;
}