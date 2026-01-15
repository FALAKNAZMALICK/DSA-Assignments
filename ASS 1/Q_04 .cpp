//Given a circular singly linked list, rotate it by k positions. For example, with n=7 and k=3,
//the list 1, 2, 3, 4, 5, 6, 7 becomes 5, 6, 7, 1, 2, 3, 4.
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
    // insert at end or simple insertion
    void insert(int value) {
        Node* n = new Node(value);
        if (!head) {
            head = n;
            n->next = head; 
        } else {
            Node* current = head;
            while (current->next != head) 
                current = current->next;
            current->next = n;
            n->next = head; 
        }
    }

    // rotate list 
    void rotate(int n, int k) {
        if (!head || n <= 0 || k <= 0) return;

        // find new tail at (n-k) position
        Node* Tail = head;
        for (int i = 1; i < n - k; i++) {
            Tail = Tail->next;
        }

        // new head is next of newTail
        head = Tail->next;
    }
  	//print
    void print() {
        if (!head) {
            cout << "Empty" << endl;
            return;
        }
        Node* current = head;
        do {
            cout << current->data << " -> ";
            current = current->next;
        } while (current != head);
        cout << "(head)" << endl;
    }
};
int main() {
    CircularList l1 , l2;
    l1.insert(1);  //list1
    l1.insert(2);
    l1.insert(3);
    l1.insert(4);
    l1.insert(5);
    l1.insert(6);
    l1.insert(7);
    
    l2.insert(11);  //list 2
    l2.insert(22);
    l2.insert(33);
    l2.insert(44);
    l2.insert(55);
    l2.insert(66);
    l2.insert(77);
    
	//check program	
    cout << "Original: ";
    l1.print();
    l1.rotate(7, 3);
    cout << "After rotating(7, 3): ";
    l1.print();
    cout << "Original: ";
    l2.print();
    l2.rotate(7, 5);
    cout << "After rotating(7, 5): ";
    l2.print();
    return 0;
}
