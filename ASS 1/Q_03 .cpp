//Write a function to reverse a doubly linked list. Your solution should correctly update the
//next and prev pointers for each node.
#include <iostream>
using namespace std;
class node {
public:
    int data;
    node* next;
    node* prev;
    node(int value) : data(value), next(nullptr), prev(nullptr) {}
};
class DoublyLinkedList {
public:
    node* head;
    node* tail;
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}
    // Insert at end or simple insertion
	void insert(int value) {
    node* newNode = new node(value); 
    if (!head) {                      
        head = tail = newNode;        
    } else {
        tail->next = newNode;         
        newNode->prev = tail;        
        tail = newNode;              
    }
}
	// reverse
	node* reverse() {
    node* current = head;   // start from head
    node* temp = nullptr;   // temp for swapping
        while (current != nullptr) {
        // swap prev and next
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        // move to next node 
        current = current->prev;
    }
        // update head to last node
    if (temp != nullptr) {
        head = temp->prev;
    }
    return head;
}
	//print	
    void print() {
        node* current = head;
        while (current) {
            cout << current->data << " <-> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
};
int main() {
    DoublyLinkedList dl;
    dl.insert(1);
    dl.insert(2);
    dl.insert(8);
    dl.insert(17);
    dl.insert(10);
    cout << " before: ";
    dl.print();
    dl.reverse();
    cout << " after : ";
    dl.print();
    return 0;
}
