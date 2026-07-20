//#include<bits//stdc++.h>
//using namespace std;
//hashing better
// int majority(vector<int>a,int n){
//     map<int,int>mpp;
//     for(int i=0;i<n;i++){
//         mpp[a[i]]++;
//     }
//     for(auto it: mpp){
//         if(it.second>n/2){
//             return it.first;
//         }
//     }
//     return -1;
// }
//optimal moores voting algorithm
#include<bits/stdc++.h>
using namespace std;
 int majority(vector<int>a,int n){
    int cnt=0;
    int el;
    for(int i=0;i<n;i++){
        if(cnt==0){
            cnt=1;
            el=a[i];
        }
        else if(a[i]==el){
            cnt++;
        }
        else{
            cnt--;
    
        }
        
    }
    int cnt1=0;
    for(int i=0;i<n;i++){
        if(a[i]==el){
            cnt1++;

        }}
        if(cnt1>(n/2)){
            return el;
        }
        return -1;
    }
    int main(){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
        cin>>a[i];
        }

        int result=majority(a,n);
        cout<<result;
        return 0;

    }





