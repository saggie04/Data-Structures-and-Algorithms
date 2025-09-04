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
int find_second_largest_element(int arr[],int n){
    if(n<2){
        cout<<"Must be more than 1 element";
        return INT_MIN;
    }
    int largest=INT_MIN;
    int second_largest=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            second_largest=largest;
            largest=arr[i];
        }
        else if(arr[i]>second_largest && arr[i] !=largest){
            second_largest=arr[i];
        }
    }
    if(second_largest == INT_MIN) {
        cout << "No second largest element found (all elements are same)!" << endl;
        return INT_MIN;
    }
    return second_largest;
}
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n;
    int arr[n];
    input_array(arr,n);
    print_array(arr,n);
    int second_largest=find_second_largest_element(arr,n);
    if(second_largest != INT_MIN) {
        cout << "The second largest element is: " << second_largest << endl;
    }

    return 0;
}