#include<bits/stdc++.h>
using namespace std;
void bubblesort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1])
                swap(arr[j],arr[j+1]);
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={13,7,23,32,1,45};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"\n";
    bubblesort(arr,n);
    return 0;
}