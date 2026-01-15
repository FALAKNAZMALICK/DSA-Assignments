//Implement a function to delete a node from a doubly linked list, given a pointer to the
//node to be deleted.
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
    // Insert at the end or soimple insertion
	void insert(int value) {
    node* n = new node(value); 
    if (!head) {                      
        head = tail = n;       
    } else {
        tail->next = n;         
        n->prev = tail;         
        tail = n;             
    }
}
    // Delete a node given its pointer
    void deleteNode(node* todel) {
        if (!todel) return;  // if null 
        // If node is head
        if (todel == head) {
            head = head->next;      
            if (head) {
			head->prev = nullptr; // fix new head's prev 
    	}
		}
        // If node is tail
        if (todel == tail) {
            tail = tail->prev;       
            if (tail) {tail->next = nullptr; // fix new tail's next 
        }
    }
        // If node is in middle
        if (todel->prev) {
		todel->prev->next = todel->next;    // previous node skips deleted node
		} 
        if (todel->next) {
		todel->next->prev = todel->prev; // next node skips deleted node
	}
        delete todel; // free memory
    }
	// print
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
    dl.insert(3);
    dl.insert(4);
    dl.insert(5);
    cout << "Before: ";
    dl.print();
    node* delnode1 = dl.tail->prev;        // second last node
    node* delnode2 = dl.head->next->next;  // third node
    node* delnode3 = dl.tail->next;             //not exist
	dl.deleteNode(delnode1);               // delete second last node
    dl.deleteNode(delnode3);               //not exist
	dl.deleteNode(delnode2);               // delete third node
    cout << "After(delete second last and third node):\n ";
    dl.print();
    return 0;
}
