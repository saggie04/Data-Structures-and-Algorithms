#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node* next;
public:
    Node(int data1, Node* next1){
        data=data1;
        next=next1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};
int main(){
    vector<int>arr={1,2,3,4,5,6};
    Node* head=new Node(69);
    cout<<head<<endl;
    cout<<head->data<<endl;
    return 0;
}