// Write a program to find the middle node of a singly linked list.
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
    // insert node at end or simple insertion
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
    // function to find middle 
    Node* findMiddle() {
        if (!head) {
            cout << "Empty list" << endl;
            return nullptr;
        }
        // slow = 1 step, fast = 2 steps
        Node* slow = head;
        Node* fast = head;
        // when fast reaches end, slow is at middle
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;         
            fast = fast->next->next;   
        }
        cout << "Middle node: " << slow->data << endl;
        return slow; 
    }
    // print list
    void print() {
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
    // first list(even)
    l1.insert(1);
    l1.insert(5);
    l1.insert(12);
    l1.insert(34);
    // second list(odd)
    l2.insert(14);
    l2.insert(98);
    l2.insert(33);
    l2.insert(67);
    l2.insert(50);
    cout << "List1: ";
    l1.print();
    l1.findMiddle();   // find middle of first list
    cout << "List2: ";
    l2.print();
    l2.findMiddle();   // find middle of second list
    return 0;
}
