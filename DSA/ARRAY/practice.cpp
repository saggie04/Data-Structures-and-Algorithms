#include<bits/stdc++.h>
using namespace std;
const int MAX_SIZE=100;
class ArrayOperations{
private:
    int arr[MAX_SIZE];
    int size;
public:
    ArrayOperations():size(0){}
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
    void createArray(){
        cout << "Enter size of array (max " << MAX_SIZE << "): ";
        cin >> size;
        if(size<=0 || size>MAX_SIZE){
            cout << "Invalid size! Setting size to 0.\n";
            size = 0;
            return;
        }
    }
};