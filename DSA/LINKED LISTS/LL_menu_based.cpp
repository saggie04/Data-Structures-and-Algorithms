#include <iostream>
using namespace std;

// Node class
class Node {
public:
    int data;
    Node* next;
    
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// LinkedList class
class LinkedList {
private:
    Node* head;
    
public:
    LinkedList() {
        head = nullptr;
    }
    
    ~LinkedList() {
        freeList();
    }
    
    Node* insertAtBeginning(int data);
    Node* insertAtEnd(int data);
    Node* insertAtPosition(int data, int position);
    Node* deleteAtBeginning();
    Node* deleteAtEnd();
    Node* deleteAtPosition(int position);
    Node* deleteByValue(int value);
    void display();
    Node* search(int value);
    int countNodes();
    Node* reverse();
    Node* sortList();
    void freeList();
    bool isEmpty();
    Node* getHead() { return head; }
};

// Insert at beginning
Node* LinkedList::insertAtBeginning(int data) {
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
    return newNode;
}

// Insert at end
Node* LinkedList::insertAtEnd(int data) {
    Node* newNode = new Node(data);
    
    if (head == nullptr) {
        head = newNode;
        return newNode;
    }
    
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    return newNode;
}

// Insert at specific position
Node* LinkedList::insertAtPosition(int data, int position) {
    if (position < 1) {
        cout << "Position should be >= 1" << endl;
        return nullptr;
    }
    
    if (position == 1) {
        return insertAtBeginning(data);
    }
    
    Node* newNode = new Node(data);
    Node* temp = head;
    
    for (int i = 1; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }
    
    if (temp == nullptr) {
        cout << "Position out of range!" << endl;
        delete newNode;
        return nullptr;
    }
    
    newNode->next = temp->next;
    temp->next = newNode;
    cout << "Data inserted successfully!" << endl;
    return newNode;
}

// Delete at beginning
Node* LinkedList::deleteAtBeginning() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    
    Node* temp = head;
    head = head->next;
    Node* deletedNode = new Node(temp->data);  // Return copy of deleted node
    delete temp;
    cout << "Node deleted from beginning!" << endl;
    return deletedNode;
}

// Delete at end
Node* LinkedList::deleteAtEnd() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    
    if (head->next == nullptr) {
        Node* deletedNode = new Node(head->data);
        delete head;
        head = nullptr;
        cout << "Node deleted from end!" << endl;
        return deletedNode;
    }
    
    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    
    Node* deletedNode = new Node(temp->next->data);
    delete temp->next;
    temp->next = nullptr;
    cout << "Node deleted from end!" << endl;
    return deletedNode;
}

// Delete at specific position
Node* LinkedList::deleteAtPosition(int position) {
    if (position < 1) {
        cout << "Position should be >= 1" << endl;
        return nullptr;
    }
    
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    
    if (position == 1) {
        return deleteAtBeginning();
    }
    
    Node* temp = head;
    for (int i = 1; i < position - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }
    
    if (temp == nullptr || temp->next == nullptr) {
        cout << "Position out of range!" << endl;
        return nullptr;
    }
    
    Node* nodeToDelete = temp->next;
    Node* deletedNode = new Node(nodeToDelete->data);
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
    cout << "Node deleted from position " << position << "!" << endl;
    return deletedNode;
}

// Delete by value
Node* LinkedList::deleteByValue(int value) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    
    if (head->data == value) {
        return deleteAtBeginning();
    }
    
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != value) {
        temp = temp->next;
    }
    
    if (temp->next == nullptr) {
        cout << "Value " << value << " not found!" << endl;
        return nullptr;
    }
    
    Node* nodeToDelete = temp->next;
    Node* deletedNode = new Node(nodeToDelete->data);
    temp->next = nodeToDelete->next;
    delete nodeToDelete;
    cout << "Value " << value << " deleted!" << endl;
    return deletedNode;
}

// Display the list
void LinkedList::display() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    
    cout << "List: ";
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) {
            cout << " -> ";
        }
        temp = temp->next;
    }
    cout << " -> NULL" << endl;
}

// Search for a value
Node* LinkedList::search(int value) {
    Node* temp = head;
    int position = 1;
    
    while (temp != nullptr) {
        if (temp->data == value) {
            cout << "Value " << value << " found at position " << position << endl;
            return temp;
        }
        temp = temp->next;
        position++;
    }
    
    cout << "Value " << value << " not found!" << endl;
    return nullptr;
}

// Count nodes
int LinkedList::countNodes() {
    int count = 0;
    Node* temp = head;
    
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    
    return count;
}

// Reverse the list
Node* LinkedList::reverse() {
    if (head == nullptr || head->next == nullptr) {
        cout << "List reversed!" << endl;
        return head;
    }
    
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    
    while (current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    
    head = prev;
    cout << "List reversed!" << endl;
    return head;
}

// Sort the list (bubble sort)
Node* LinkedList::sortList() {
    if (head == nullptr || head->next == nullptr) {
        cout << "List sorted!" << endl;
        return head;
    }
    
    bool swapped;
    Node* ptr1;
    Node* lptr = nullptr;
    
    do {
        swapped = false;
        ptr1 = head;
        
        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                // Swap data
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
    
    cout << "List sorted!" << endl;
    return head;
}

// Check if list is empty
bool LinkedList::isEmpty() {
    return head == nullptr;
}

// Free all nodes
void LinkedList::freeList() {
    Node* temp;
    while (head != nullptr) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

// Show menu
void showMenu() {
    cout << "\n=== LINKED LIST MENU ===" << endl;
    cout << "1.  Insert at Beginning" << endl;
    cout << "2.  Insert at End" << endl;
    cout << "3.  Insert at Position" << endl;
    cout << "4.  Delete at Beginning" << endl;
    cout << "5.  Delete at End" << endl;
    cout << "6.  Delete at Position" << endl;
    cout << "7.  Delete by Value" << endl;
    cout << "8.  Display List" << endl;
    cout << "9.  Search Value" << endl;
    cout << "10. Count Nodes" << endl;
    cout << "11. Reverse List" << endl;
    cout << "12. Sort List" << endl;
    cout << "13. Check if Empty" << endl;
    cout << "14. Clear List" << endl;
    cout << "15. Exit" << endl;
    cout << "========================" << endl;
}

// Main function
int main() {
    LinkedList list;
    int choice, data, position, value;
    Node* result;
    
    cout << "=== LINKED LIST OPERATIONS ===" << endl;
    cout << "Welcome to the Linked List Program!" << endl;
    
    while (true) {
        showMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter data to insert at beginning: ";
                cin >> data;
                result = list.insertAtBeginning(data);
                if (result != nullptr) {
                    cout << "Data " << result->data << " inserted successfully at beginning!" << endl;
                }
                break;
                
            case 2:
                cout << "Enter data to insert at end: ";
                cin >> data;
                result = list.insertAtEnd(data);
                if (result != nullptr) {
                    cout << "Data " << result->data << " inserted successfully at end!" << endl;
                }
                break;
                
            case 3:
                cout << "Enter data: ";
                cin >> data;
                cout << "Enter position (1-based): ";
                cin >> position;
                result = list.insertAtPosition(data, position);
                if (result != nullptr) {
                    cout << "Data " << result->data << " inserted successfully at position " << position << "!" << endl;
                }
                break;
                
            case 4:
                result = list.deleteAtBeginning();
                if (result != nullptr) {
                    cout << "Deleted node data: " << result->data << endl;
                    delete result;
                }
                break;
                
            case 5:
                result = list.deleteAtEnd();
                if (result != nullptr) {
                    cout << "Deleted node data: " << result->data << endl;
                    delete result;
                }
                break;
                
            case 6:
                cout << "Enter position to delete (1-based): ";
                cin >> position;
                result = list.deleteAtPosition(position);
                if (result != nullptr) {
                    cout << "Deleted node data: " << result->data << endl;
                    delete result;
                }
                break;
                
            case 7:
                cout << "Enter value to delete: ";
                cin >> value;
                result = list.deleteByValue(value);
                if (result != nullptr) {
                    cout << "Deleted node data: " << result->data << endl;
                    delete result;
                }
                break;
                
            case 8:
                list.display();
                break;
                
            case 9:
                cout << "Enter value to search: ";
                cin >> value;
                result = list.search(value);
                if (result != nullptr) {
                    cout << "Found node with data: " << result->data << endl;
                }
                break;
                
            case 10:
                cout << "Total nodes: " << list.countNodes() << endl;
                break;
                
            case 11:
                result = list.reverse();
                if (result != nullptr) {
                    cout << "New head after reversal: " << result->data << endl;
                }
                break;
                
            case 12:
                result = list.sortList();
                if (result != nullptr) {
                    cout << "Head after sorting: " << result->data << endl;
                }
                break;
                
            case 13:
                if (list.isEmpty()) {
                    cout << "List is empty!" << endl;
                } else {
                    cout << "List is not empty!" << endl;
                }
                break;
                
            case 14:
                list.freeList();
                cout << "List cleared!" << endl;
                break;
                
            case 15:
                cout << "Thank you for using the Linked List Program!" << endl;
                return 0;
                
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    
    return 0;
}