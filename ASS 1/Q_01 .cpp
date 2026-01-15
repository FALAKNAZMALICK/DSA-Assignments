//Write a function to insert a new node at a specific position (e.g., at the beginning, at the
//end, or after a given node) in a circular singly linked list.
#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};
class CircularList {
public:
    Node* head;
    CircularList() : head(nullptr) {}
        void insertBeg(int value) {    // insert at the beginning 
        Node* n = new Node(value);
        if (!head) {        // if list is empty
            head = n;
            n->next = head; 
        } else {            
            Node* current = head;
            while (current->next != head)  // move to last node
            current = current->next;
            current->next = n; // last node points to new node
            n->next = head;    // new node points to old head
            head = n;          // update head
        }
    }
    // insert at the end for simple insertion to create list
    void insertEnd(int value) {
        Node* n = new Node(value);
        if (!head) {        // empty list
            head = n;
            n->next = head;
        } else {
            Node* current = head;
            while (current->next != head) 
                current = current->next;
            current->next = n; // last node points to new node
            n->next = head;    // new node points to head
        }
    }
    // insert a node at a specific position 
    void insertpos(int value, int pos) {
        if (pos <= 0) {                     // invalid position
            cout << "Invalid position" << endl;
            return;
        }
        if (!head || pos == 1) {            // insert at beginning if position 1 or empty
            insertBeg(value);
            return;
        }
        Node* n = new Node(value);
        Node* current = head;
        for (int i = 1; i < pos - 1 && current->next != head; i++) {
            current = current->next;       // move to (pos-1)th node
        }
        n->next = current->next;           // new node points to next node
        current->next = n;                 // previous node points to new node
    }
    
    bool search (Node* n) {
		if (head== NULL) return false;
		Node* temp= head;
		do {                                 // using do-while loop to check the last element 
			if (n== temp) return true;
			temp= temp->next;
		}
		while (temp!= head);
		return false;
	}
	
	void insertafternode (int val,Node* n) {        // insertion after a given node
		if (search(n)) {                            // calling the search function 
				Node* newnode = new Node(val);
				newnode->next= n->next;             //handle the last node case 
				n->next= newnode;
				return;
		}
		else return;                                // if the node doesnot exist 
	}
    // print 
    void print() {
        Node* current = head;
        if (!head) return;
        do {
            cout << current->data << " -> ";
            current = current->next;
        } while (current != head);
        cout << "(head)" << endl;
    }
};
int main() {
    CircularList l1;
        //list creation
    l1.insertBeg(7);         
    l1.insertEnd(1);         
    l1.insertEnd(5);        
    l1.insertEnd(12);        
    l1.insertEnd(34);        
    cout << "Original: ";
    l1.print();
    //to check question requirement
    l1.insertpos(99, 1);        
    l1.insertpos(77, 3);       
    l1.insertpos(88, 48);      
    l1.insertEnd(50);     
	Node* check= l1.head;      // creating a node
	l1.insertafternode(2,check);  
    cout << "After: ";
    l1.print();

    return 0;
}
