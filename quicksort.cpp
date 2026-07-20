#include<bits/stdc++.h>
using namespace std;
int partition(vector<int>&arr,int low,int high){
    int pivot=arr[low];
    int i=low;
    int j=high;
    while(i<j){
        while(arr[i]<=pivot && i<=high-1){
            i++;

        }
        while(arr[j]>pivot && j>=low+1){
            j--;
        }
        if(i<j) swap(arr[i],arr[j]);
    }
        swap(arr[low],arr[j]);
        return j;

        

    }
void quicksort(vector<int>& arr,int low, int high){
    if(low<high){
        int pin=partition(arr,low,high);
        quicksort(arr,low,pin-1);
        quicksort(arr,pin+1,high);

    }
    
    
}
int main() {
    int n;
    cin>>n;
    vector<int> arr(n);
    for (  int i=0;i<n;i++){
        cin>>arr[i];
    }
quicksort(arr,0,n-1);
for (int x : arr){
    cout << x << " ";

}   
   
}