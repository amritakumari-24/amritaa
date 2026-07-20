#include<bits/stdc++.h>
using namespace std;
 int maximum(vector<int>a,int n ){
    long long sum=0,
    maxi=LLONG_MIN;
    int start=0;
    int ansstart=0;
    int ansend=0;
    for(int i=0;i<n;i++){
        if(sum==0) {
             start=i;}
        sum+=a[i];
        
    
    if(sum>maxi){
        maxi=sum;
        ansstart=start;
         ansend=i;
        

    }
    if(sum<0){
        sum=0;
    }
}
   

   cout<<"subarray";
    
    for(int i=ansstart;i<=ansend;i++){
        cout<<a[i]<<" ";

    }}
    int main() {
    int n;
    cin>>n;
    vector<int> a(n);
    for (  int i=0;i<n;i++){
        cin>>a[i];
    }
    long long result=maximum(a,n);
    cout<<result;
    return 0;
}

