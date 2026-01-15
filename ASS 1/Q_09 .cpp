// Given the heads of two sorted singly linked lists, merge them into one sorted list.
// The nodes should be connected (spliced), not copied into a new list.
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
	// insert at the end  or simple insertion
    void insert(int value) {
        Node* n = new Node(value);
        if (!head) {
            head = n;
        } else {
            Node* current = head;
            while (current->next) {
                current = current->next;
            }
            current->next = n;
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
};
	// function to merge (recursive approach)
	Node* mergelist(Node* l1, Node* l2) {
    if (!l1) return l2;   // if first list empty, return second
    if (!l2) return l1;   // if second list empty, return first
		if (l1->data<= l2->data) {            // if first node of list1 is smaller then passing it first
			l1->next= mergelist (l1->next, l2);   
			return l1;
		}
		if (l2->data< l1->data) {             // if first node of list2 is smaller then passing it first
			l2->next= mergelist (l1, l2->next);   
			return l2;
	}
	return NULL;
}

int main() {
    LinkedList l1, l2, mergedList;
    // first 
    l1.insert(1);
    l1.insert(5);
    l1.insert(12);
    l1.insert(34);
    // second 
    l2.insert(2);
    l2.insert(9);
    l2.insert(33);
    l2.insert(67);
    l2.insert(80);
    cout << "List1: ";
    l1.printList();
    cout << "List2: ";
    l2.printList();
    // merge 
    mergedList.head = mergelist(l1.head, l2.head);
    cout << "Merged List: ";
    mergedList.printList();
    return 0;
}

