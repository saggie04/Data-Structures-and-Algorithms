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
void move_zeroes_to_end(int arr[],int n){
    int left=0;
    for(int right=0;right<n;right++){
        if(arr[right]!=0){
            if(left!=right){
                swap(arr[right],arr[left]);
            }
            left++;
        }
    }
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    move_zeroes_to_end(arr,n);
    print_array(arr,n);
    return 0;
}