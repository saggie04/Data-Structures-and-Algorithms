#include<bits/stdc++.h>
using namespace std;
void insertionsort(int arr[],int i,int n){
    if(i==n) return;
    int j=i;
    while(j>0 && arr[j-1]>arr[j]){
        swap(arr[j-1],arr[j]);
        j--;
    }
    insertionsort(arr,i+1,n);
}
int main(){
    int arr[]={13,7,23,32,1,45};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"\n";
    insertionsort(arr,0,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}