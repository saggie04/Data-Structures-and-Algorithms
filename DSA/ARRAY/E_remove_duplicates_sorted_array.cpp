#include<bits/stdc++.h>
using namespace std;

void input_array(int arr[], int n) {
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void print_array(int arr[], int n) {
    cout << "Array elements: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int is_sorted(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        if(arr[i] > arr[i + 1]) {  // Changed >= to > to allow equal elements
            return 0;
        }
    }
    return 1;
}

int remove_duplicates(int arr[], int n) {
    if(n == 0) return 0;
    
    int j = 0;  // Index for unique elements
    
    // First element is always unique
    for(int i = 1; i < n; i++) {
        if(arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }
    
    return j + 1;  // Return new size
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    
    int arr[n];
    input_array(arr, n);
    
    cout << "Original ";
    print_array(arr, n);
    
    if(is_sorted(arr, n)) {
        cout << "Array is sorted in ascending order." << endl;
        
        // Remove duplicates and get new size
        int new_size = remove_duplicates(arr, n);
        
        cout << "After removing duplicates: ";
        print_array(arr, new_size);
    } else {
        cout << "Array is not sorted in ascending order." << endl;
        cout << "Note: Remove duplicates works efficiently only on sorted arrays." << endl;
    }
    
    return 0;
}