#include<bits/stdc++.h>
using namespace std;
void input_array(int arr[],int n){
    cout<<"Enter "<<n<<" elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
}
void print_array(int arr[],int n){
    cout<<"Array elements: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int linear_search(int arr[],int n,int l){
    for(int i=0;i<n;i++){
        if(arr[i]==l){
            return i;
        }
    }
    return -1;
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    int l;
    cout<<"Enter the element to be searched: ";
    cin>>l;
    int x=linear_search(arr,n,l);
    if(x!=-1){
        cout<<"Element founded in index:"<<x<<endl;
    }
    else{
        cout<<"Element not founded in array!\n";
    }
    return 0;
}