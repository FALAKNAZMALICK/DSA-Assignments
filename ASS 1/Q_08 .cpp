/// Implement a function to reverse a singly linked list.
// The function should update the pointers, not just print in reverse.
#include <iostream>
using namespace std;
class Node {
public:
    int data;      
    Node* next;   
    Node(int value) : data(value), next(nullptr) {}
};
class LinkedList {
public:
    Node* head;
    LinkedList() : head(nullptr) {}
    // insert at the end or simple insertion
    void insert(int value) {
        Node* n = new Node(value);
        if (head == nullptr) {
            head = n;
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = n;
        }
    }
    // reverse 
    void reverse() {
        Node* current = head;
        Node* next = nullptr;
        Node* prev = nullptr;
        while (current != nullptr) {
            next = current->next;   // save next node
            current->next = prev;   // reverse the link
            prev = current;         // move prev forward
            current = next;         // move current forward
        }
        head = prev;  // update head to new first node
    }
    // print all nodes
    void printList() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList l1, l2;
    // first list
    l1.insert(1);
    l1.insert(5);
    l1.insert(12);
    l1.insert(34);
    // second list
    l2.insert(14);
    l2.insert(98);
    l2.insert(33);
    l2.insert(67);
    l2.insert(50);
	//1st list
    cout << "List 1: ";
    l1.printList();
    l1.reverse();
    cout << "Reversed: ";
    l1.printList();
	//2nd list
    cout << "List 2: ";
    l2.printList();
    l2.reverse();
    cout << "Reversed: ";
    l2.printList();
    return 0;
}
