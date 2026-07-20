#include<iostream>
using namespace std;
int main(){
    int i,j,n,min;
    
    cout<<"enter the no. of rows";
    cin>>n;
    for (i=0;i<(2*n-1);i++){
        for(j=0;j<2*n-1;j++){
            int top=i;
            int down=(2*n-2)-i;
            int left=j;
            int right=(2*n-2)-j;


            cout<<(n-min(min(top,down),min(min(left,right))));
        }

        
    
            
        }
        cout<<endl;
        
    }


    
    

    