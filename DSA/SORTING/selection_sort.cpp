#include<bits/stdc++.h>
using namespace std;
void selectionsort(int arr[],int n){
    for(int i=0;i<n-2;i++){
        int min=i;
        for(int j=i;j<n-1;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        swap(arr[min],arr[i]);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={13,7,23,32,1,45};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"\n";
    selectionsort(arr,n);
    return 0;
}