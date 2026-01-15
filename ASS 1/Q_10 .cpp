// Given the head of a linked list, remove the first n nodes and return the new head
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
        Node* newNode = new Node(value);
        if (!head) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next) {
                current = current->next;
            }
            current->next = newNode;
        }
    }
    // print 
    void printList() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    // remove 
    Node* remove(int n) {
        // loop until either head is null or n nodes are removed
        while (head != nullptr && n > 0) {
            Node* temp = head;   // temporarily store 
            head = head->next;   // move head to next node
            delete temp;         // free memory of removed node
            n--;                 // decrement counter
        }
        return head;             // return new head 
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
    l2.insert(2);
    l2.insert(9);
    l2.insert(33);
    l2.insert(67);
    l2.insert(80);
    cout << "List1: ";
    l1.printList();
    l1.remove(3);   
    cout << "After removing 3 nodes: ";
    l1.printList();
    cout << "List2: ";
    l2.printList();
    l2.remove(2);  
    cout << "After removing 2 nodes : ";
    l2.printList();

    return 0;
}
