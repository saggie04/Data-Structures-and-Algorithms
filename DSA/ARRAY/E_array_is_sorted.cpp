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
int is_sorted(int arr[],int n){
    for(int i=0;i<n-1;i++){
        if(arr[i]>=arr[i+1]){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    if(is_sorted(arr, n)) {
        cout << "Array is sorted in ascending order." << endl;
    } else {
        cout << "Array is not sorted in ascending order." << endl;
    }
    return 0;
}