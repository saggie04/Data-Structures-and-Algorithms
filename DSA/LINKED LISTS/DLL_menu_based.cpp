#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};
class DoublyLinkedList {
private:
    Node* head;
    Node* tail;
public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }
    ~DoublyLinkedList() {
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
    void displayReverse();
    Node* search(int value);
    int countNodes();
    Node* reverse();
    Node* sortList();
    void freeList();
    bool isEmpty();
    Node* getHead() { return head; }
    Node* getTail() { return tail; }
};
Node* DoublyLinkedList::insertAtBeginning(int data) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = tail = newNode;
    } else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    return newNode;
}
Node* DoublyLinkedList::insertAtEnd(int data) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    return newNode;
}
Node* DoublyLinkedList::insertAtPosition(int data, int position) {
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
    if (temp->next == nullptr) {
        return insertAtEnd(data);
    }
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
    temp->next = newNode;
    cout << "Data inserted successfully!" << endl;
    return newNode;
}
Node* DoublyLinkedList::deleteAtBeginning() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    Node* temp = head;
    Node* deletedNode = new Node(temp->data);
    if (head == tail) {
        head = tail = nullptr;
    } else {
        head = head->next;
        head->prev = nullptr;
    }
    delete temp;
    cout << "Node deleted from beginning!" << endl;
    return deletedNode;
}
Node* DoublyLinkedList::deleteAtEnd() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    Node* temp = tail;
    Node* deletedNode = new Node(temp->data);
    if (head == tail) {
        head = tail = nullptr;
    } else {
        tail = tail->prev;
        tail->next = nullptr;
    }
    delete temp;
    cout << "Node deleted from end!" << endl;
    return deletedNode;
}
Node* DoublyLinkedList::deleteAtPosition(int position) {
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
    for (int i = 1; i < position && temp != nullptr; i++) {
        temp = temp->next;
    }
    if (temp == nullptr) {
        cout << "Position out of range!" << endl;
        return nullptr;
    }
    Node* deletedNode = new Node(temp->data);
    if (temp == tail) {
        return deleteAtEnd();
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
    cout << "Node deleted from position " << position << "!" << endl;
    return deletedNode;
}
Node* DoublyLinkedList::deleteByValue(int value) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return nullptr;
    }
    Node* temp = head;
    while (temp != nullptr && temp->data != value) {
        temp = temp->next;
    }
    if (temp == nullptr) {
        cout << "Value " << value << " not found!" << endl;
        return nullptr;
    }
    Node* deletedNode = new Node(temp->data);
    if (temp == head && temp == tail) {
        head = tail = nullptr;
    } else if (temp == head) {
        head = head->next;
        head->prev = nullptr;
    } else if (temp == tail) {
        tail = tail->prev;
        tail->next = nullptr;
    } else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
    }
    delete temp;
    cout << "Value " << value << " deleted!" << endl;
    return deletedNode;
}
void DoublyLinkedList::display() {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    cout << "List (Forward): NULL <- ";
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) {
            cout << " <-> ";
        }
        temp = temp->next;
    }
    cout << " -> NULL" << endl;
}
void DoublyLinkedList::displayReverse() {
    if (tail == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    cout << "List (Reverse): NULL <- ";
    Node* temp = tail;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->prev != nullptr) {
            cout << " <-> ";
        }
        temp = temp->prev;
    }
    cout << " -> NULL" << endl;
}
Node* DoublyLinkedList::search(int value) {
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
int DoublyLinkedList::countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}
Node* DoublyLinkedList::reverse() {
    if (head == nullptr || head->next == nullptr) {
        cout << "List reversed!" << endl;
        return head;
    }
    Node* current = head;
    Node* temp = nullptr;
    while (current != nullptr) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }
    if (temp != nullptr) {
        head = temp->prev;
    }
    Node* tempTail = head;
    while (tempTail->next != nullptr) {
        tempTail = tempTail->next;
    }
    tail = tempTail;
    cout << "List reversed!" << endl;
    return head;
}
Node* DoublyLinkedList::sortList() {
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
bool DoublyLinkedList::isEmpty() {
    return head == nullptr;
}
void DoublyLinkedList::freeList() {
    Node* temp;
    while (head != nullptr) {
        temp = head;
        head = head->next;
        delete temp;
    }
    head = tail = nullptr;
}
void showMenu() {
    cout << "\n=== DOUBLY LINKED LIST MENU ===" << endl;
    cout << "1.  Insert at Beginning" << endl;
    cout << "2.  Insert at End" << endl;
    cout << "3.  Insert at Position" << endl;
    cout << "4.  Delete at Beginning" << endl;
    cout << "5.  Delete at End" << endl;
    cout << "6.  Delete at Position" << endl;
    cout << "7.  Delete by Value" << endl;
    cout << "8.  Display List (Forward)" << endl;
    cout << "9.  Display List (Reverse)" << endl;
    cout << "10. Search Value" << endl;
    cout << "11. Count Nodes" << endl;
    cout << "12. Reverse List" << endl;
    cout << "13. Sort List" << endl;
    cout << "14. Check if Empty" << endl;
    cout << "15. Clear List" << endl;
    cout << "16. Exit" << endl;
    cout << "==============================" << endl;
}
int main() {
    DoublyLinkedList list;
    int choice, data, position, value;
    Node* result;
    cout << "=== DOUBLY LINKED LIST OPERATIONS ===" << endl;
    cout << "Welcome to the Doubly Linked List Program!" << endl;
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
                list.displayReverse();
                break;
            case 10:
                cout << "Enter value to search: ";
                cin >> value;
                result = list.search(value);
                if (result != nullptr) {
                    cout << "Found node with data: " << result->data << endl;
                }
                break;
            case 11:
                cout << "Total nodes: " << list.countNodes() << endl;
                break;
            case 12:
                result = list.reverse();
                if (result != nullptr) {
                    cout << "New head after reversal: " << result->data << endl;
                }
                break;
            case 13:
                result = list.sortList();
                if (result != nullptr) {
                    cout << "Head after sorting: " << result->data << endl;
                }
                break;
            case 14:
                if (list.isEmpty()) {
                    cout << "List is empty!" << endl;
                } else {
                    cout << "List is not empty!" << endl;
                }
                break;
            case 15:
                list.freeList();
                cout << "List cleared!" << endl;
                break;
            case 16:
                cout << "Thank you for using the Doubly Linked List Program!" << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}