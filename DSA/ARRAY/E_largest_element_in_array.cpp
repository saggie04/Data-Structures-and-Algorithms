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
int find_largest_element(int arr[],int n){
    int largest=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    print_array(arr,n);
    int largest=find_largest_element(arr,n);
    cout<<"The largest element is: "<<largest;

    return 0;
}