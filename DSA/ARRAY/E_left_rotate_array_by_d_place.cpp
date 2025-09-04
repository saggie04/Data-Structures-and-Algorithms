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
void left_rotate_by_d(int arr[],int n,int d){
    reverse(arr,arr+d);
    reverse(arr+d,arr+n);
    reverse(arr,arr+n);
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    int d;
    cout<<"Enter d:";
    cin>>d;
    left_rotate_by_d(arr,n,d);
    print_array(arr,n);
    return 0;
}