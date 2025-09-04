#include <iostream>
#include <algorithm>
#include <climits>
#include <iomanip>
using namespace std;

const int MAX_SIZE = 100;

class ArrayOperations {
private:
    int arr[MAX_SIZE];
    int size;

public:
    ArrayOperations() : size(0) {}
    
    void displayMenu() {
        cout << "\n========== ARRAY OPERATIONS MENU ==========\n";
        cout << "1. Create/Initialize Array\n";
        cout << "2. Display Array\n";
        cout << "3. Insert Element\n";
        cout << "4. Delete Element\n";
        cout << "5. Search Element (Linear Search)\n";
        cout << "6. Search Element (Binary Search)\n";
        cout << "7. Sort Array (Ascending)\n";
        cout << "8. Sort Array (Descending)\n";
        cout << "9. Reverse Array\n";
        cout << "10. Find Maximum Element\n";
        cout << "11. Find Minimum Element\n";
        cout << "12. Calculate Sum\n";
        cout << "13. Calculate Average\n";
        cout << "14. Count Occurrences\n";
        cout << "15. Remove Duplicates\n";
        cout << "16. Merge with Another Array\n";
        cout << "17. Copy Array\n";
        cout << "18. Check if Array is Sorted\n";
        cout << "19. Rotate Array Left\n";
        cout << "20. Rotate Array Right\n";
        cout << "21. Find Second Largest\n";
        cout << "22. Clear Array\n";
        cout << "0. Exit\n";
        cout << "==========================================\n";
        cout << "Enter your choice: ";
    }
    
    void createArray() {
        cout << "Enter size of array (max " << MAX_SIZE << "): ";
        cin >> size;
        if (size <= 0 || size > MAX_SIZE) {
            cout << "Invalid size! Setting size to 0.\n";
            size = 0;
            return;
        }
        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cout << "Element " << i + 1 << ": ";
            cin >> arr[i];
        }
        cout << "Array created successfully!\n";
    }
    
    void displayArray() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << "\nSize: " << size << "\n";
    }
    
    void insertElement() {
        if (size >= MAX_SIZE) {
            cout << "Array is full! Cannot insert.\n";
            return;
        }
        int pos, value;
        cout << "Enter position to insert (1-" << size + 1 << "): ";
        cin >> pos;
        if (pos < 1 || pos > size + 1) {
            cout << "Invalid position!\n";
            return;
        }
        cout << "Enter value to insert: ";
        cin >> value;
        
        for (int i = size; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = value;
        size++;
        cout << "Element inserted successfully!\n";
    }
    
    void deleteElement() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int pos;
        cout << "Enter position to delete (1-" << size << "): ";
        cin >> pos;
        if (pos < 1 || pos > size) {
            cout << "Invalid position!\n";
            return;
        }
        
        for (int i = pos - 1; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
        cout << "Element deleted successfully!\n";
    }
    
    void linearSearch() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int target;
        cout << "Enter element to search: ";
        cin >> target;
        
        for (int i = 0; i < size; i++) {
            if (arr[i] == target) {
                cout << "Element found at position " << i + 1 << "\n";
                return;
            }
        }
        cout << "Element not found!\n";
    }
    
    void binarySearch() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        
        // First sort the array
        sort(arr, arr + size);
        cout << "Array sorted for binary search.\n";
        displayArray();
        
        int target;
        cout << "Enter element to search: ";
        cin >> target;
        
        int left = 0, right = size - 1, mid;
        while (left <= right) {
            mid = (left + right) / 2;
            if (arr[mid] == target) {
                cout << "Element found at position " << mid + 1 << "\n";
                return;
            } else if (arr[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        cout << "Element not found!\n";
    }
    
    void sortAscending() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        sort(arr, arr + size);
        cout << "Array sorted in ascending order!\n";
    }
    
    void sortDescending() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        sort(arr, arr + size, greater<int>());
        cout << "Array sorted in descending order!\n";
    }
    
    void reverseArray() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        reverse(arr, arr + size);
        cout << "Array reversed successfully!\n";
    }
    
    void findMaximum() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int maxVal = *max_element(arr, arr + size);
        cout << "Maximum element: " << maxVal << "\n";
    }
    
    void findMinimum() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int minVal = *min_element(arr, arr + size);
        cout << "Minimum element: " << minVal << "\n";
    }
    
    void calculateSum() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        long long sum = 0;
        for (int i = 0; i < size; i++) {
            sum += arr[i];
        }
        cout << "Sum of all elements: " << sum << "\n";
    }
    
    void calculateAverage() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        long long sum = 0;
        for (int i = 0; i < size; i++) {
            sum += arr[i];
        }
        double avg = (double)sum / size;
        cout << "Average of all elements: " << fixed << setprecision(2) << avg << "\n";
    }
    
    void countOccurrences() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int target;
        cout << "Enter element to count: ";
        cin >> target;
        
        int count = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i] == target) {
                count++;
            }
        }
        cout << "Element " << target << " occurs " << count << " times.\n";
    }
    
    void removeDuplicates() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        
        int temp[MAX_SIZE];
        int newSize = 0;
        
        for (int i = 0; i < size; i++) {
            bool isDuplicate = false;
            for (int j = 0; j < newSize; j++) {
                if (arr[i] == temp[j]) {
                    isDuplicate = true;
                    break;
                }
            }
            if (!isDuplicate) {
                temp[newSize++] = arr[i];
            }
        }
        
        for (int i = 0; i < newSize; i++) {
            arr[i] = temp[i];
        }
        size = newSize;
        cout << "Duplicates removed successfully!\n";
    }
    
    void mergeArray() {
        int arr2[MAX_SIZE];
        int size2;
        
        cout << "Enter size of second array: ";
        cin >> size2;
        if (size + size2 > MAX_SIZE) {
            cout << "Cannot merge! Combined size exceeds maximum limit.\n";
            return;
        }
        
        cout << "Enter " << size2 << " elements for second array:\n";
        for (int i = 0; i < size2; i++) {
            cout << "Element " << i + 1 << ": ";
            cin >> arr2[i];
        }
        
        for (int i = 0; i < size2; i++) {
            arr[size + i] = arr2[i];
        }
        size += size2;
        cout << "Arrays merged successfully!\n";
    }
    
    void copyArray() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        
        int copy[MAX_SIZE];
        for (int i = 0; i < size; i++) {
            copy[i] = arr[i];
        }
        
        cout << "Array copied successfully!\n";
        cout << "Original array: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << "\nCopied array: ";
        for (int i = 0; i < size; i++) {
            cout << copy[i] << " ";
        }
        cout << "\n";
    }
    
    void checkSorted() {
        if (size <= 1) {
            cout << "Array is sorted (trivially).\n";
            return;
        }
        
        bool ascending = true, descending = true;
        
        for (int i = 1; i < size; i++) {
            if (arr[i] < arr[i-1]) ascending = false;
            if (arr[i] > arr[i-1]) descending = false;
        }
        
        if (ascending) {
            cout << "Array is sorted in ascending order.\n";
        } else if (descending) {
            cout << "Array is sorted in descending order.\n";
        } else {
            cout << "Array is not sorted.\n";
        }
    }
    
    void rotateLeft() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int positions;
        cout << "Enter number of positions to rotate left: ";
        cin >> positions;
        positions = positions % size;
        
        reverse(arr, arr + positions);
        reverse(arr + positions, arr + size);
        reverse(arr, arr + size);
        
        cout << "Array rotated left by " << positions << " positions!\n";
    }
    
    void rotateRight() {
        if (size == 0) {
            cout << "Array is empty!\n";
            return;
        }
        int positions;
        cout << "Enter number of positions to rotate right: ";
        cin >> positions;
        positions = positions % size;
        
        reverse(arr, arr + size);
        reverse(arr, arr + positions);
        reverse(arr + positions, arr + size);
        
        cout << "Array rotated right by " << positions << " positions!\n";
    }
    
    void findSecondLargest() {
        if (size < 2) {
            cout << "Array must have at least 2 elements!\n";
            return;
        }
        
        int largest = INT_MIN, secondLargest = INT_MIN;
        
        for (int i = 0; i < size; i++) {
            if (arr[i] > largest) {
                secondLargest = largest;
                largest = arr[i];
            } else if (arr[i] > secondLargest && arr[i] != largest) {
                secondLargest = arr[i];
            }
        }
        
        if (secondLargest == INT_MIN) {
            cout << "No second largest element found (all elements are same)!\n";
        } else {
            cout << "Second largest element: " << secondLargest << "\n";
        }
    }
    
    void clearArray() {
        size = 0;
        cout << "Array cleared successfully!\n";
    }
};

int main() {
    ArrayOperations arrayOps;
    int choice;
    
    cout << "Welcome to Array Operations Program!\n";
    
    do {
        arrayOps.displayMenu();
        cin >> choice;
        
        switch (choice) {
            case 1: arrayOps.createArray(); break;
            case 2: arrayOps.displayArray(); break;
            case 3: arrayOps.insertElement(); break;
            case 4: arrayOps.deleteElement(); break;
            case 5: arrayOps.linearSearch(); break;
            case 6: arrayOps.binarySearch(); break;
            case 7: arrayOps.sortAscending(); break;
            case 8: arrayOps.sortDescending(); break;
            case 9: arrayOps.reverseArray(); break;
            case 10: arrayOps.findMaximum(); break;
            case 11: arrayOps.findMinimum(); break;
            case 12: arrayOps.calculateSum(); break;
            case 13: arrayOps.calculateAverage(); break;
            case 14: arrayOps.countOccurrences(); break;
            case 15: arrayOps.removeDuplicates(); break;
            case 16: arrayOps.mergeArray(); break;
            case 17: arrayOps.copyArray(); break;
            case 18: arrayOps.checkSorted(); break;
            case 19: arrayOps.rotateLeft(); break;
            case 20: arrayOps.rotateRight(); break;
            case 21: arrayOps.findSecondLargest(); break;
            case 22: arrayOps.clearArray(); break;
            case 0: cout << "Thank you for using Array Operations Program!\n"; break;
            default: cout << "Invalid choice! Please try again.\n";
        }
        
        if (choice != 0) {
            cout << "Press Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while (choice != 0);
    
    return 0;
}