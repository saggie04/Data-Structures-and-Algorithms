import java.util.*;

class linked_list {
    Node head;
    class Node {
        String data;
        Node next;

        Node(String data) {
            this.data = data;
            this.next = null;
        }
    }

    // Add at the beginning
    public void addFirst(String data) {
        Node newNode = new Node(data);
        if (head == null) {
            head = newNode;
            return;
        }
        newNode.next = head;
        head = newNode;
    }

    // Add at the end
    public void addLast(String data) {
        Node newNode = new Node(data);
        if (head == null) {
            head = newNode;
            return;
        }
        Node currNode = head;
        while (currNode.next != null) {
            currNode = currNode.next;
        }
        currNode.next = newNode;
    }

    // Add between nodes at a specific position
    public void addBetween(String data, int position) {
        if (position <= 0) {
            addFirst(data);
            return;
        }
        if (position >= size) {
            addLast(data);
            return;
        }
        Node newNode = new Node(data);
        Node currNode = head;
        for (int i = 0; i < position - 1; i++) {
            currNode = currNode.next;
        }
        newNode.next = currNode.next;
        currNode.next = newNode;
    }

    // Delete the first node
    public void deleteFirst() {
        if (head == null) {
            System.out.print("List is empty");
            return;
        }
        head = head.next;
    }

    // Delete the last node
    public void deleteLast() {
        if (head == null) {
            System.out.print("List is empty");
            return;
        }
        if (head.next == null) {
            head = null;
            return;
        }
        Node secondLast = head;
        Node lastNode = head.next;
        while (lastNode.next != null) {
            lastNode = lastNode.next;
            secondLast = secondLast.next;
        }
        secondLast.next = null;
    }

    // Delete a node at a specific position
    public void deleteBetween(int position) {
        if (head == null) {
            System.out.print("List is empty");
            return;
        }
        if (position <= 0) {
            deleteFirst();
            return;
        }
        if (position >= size - 1) {
            deleteLast();
            return;
        }
        Node currNode = head;
        for (int i = 0; i < position - 1; i++) {
            currNode = currNode.next;
        }
        currNode.next = currNode.next.next;
    }

    // Print the list
    public void printList() {
        if (head == null) {
            System.out.print("List is empty");
            return;
        }
        Node currNode = head;
        while (currNode != null) {
            System.out.print(currNode.data + "->");
            currNode = currNode.next;
        }
        System.out.print("NULL");
        System.out.println();
    }
    public int findLength(){
        int count=0;
        if (head == null) {
            System.out.print("List is empty");
            return -1;
        }
        Node currNode=head;
        while(currNode!=null){
            count++;
            currNode=currNode.next;
        }
        return count;
    }
    public int findElementIndex(String data){
        int index=0;
        if (head == null) {
            System.out.print("List is empty");
            return -1;
        }
        Node currNode=head;
        while(currNode!=null){
            index++;
            if(currNode.data==data){
                return index;
            }
            currNode=currNode.next;
        }
        return -1;
    }

    // Get the size of the list
    

    public static void main(String args[]) {
        linked_list list = new linked_list();
        list.addFirst("a");
        list.addFirst("is");
        list.addLast("list");
        list.printList();
        list.addFirst("this");
        list.printList();
        list.deleteFirst();
        list.printList();
        list.deleteLast();
        list.printList();
        // Testing addBetween and deleteBetween
        list.addBetween("new", 1);
        list.printList();
        list.deleteBetween(1);
        list.printList();
        System.out.println(list.findLength());
        System.out.println(list.findElementIndex("is"));
    }
}
