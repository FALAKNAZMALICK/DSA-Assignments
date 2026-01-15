//Implement a queue using a list or an array. Include the basic operations: enqueue (add an
//element), dequeue (remove an element), peek (view the front element), and is_empty.

//BY LIST
#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
	Node(int value) {
        data = value;
        next = nullptr;
    }
};
class Queue {
private:
    Node* front;  // Points to front of the queue
    Node* rear;   // Points to rear of the queue
public:
    // Constructor
    Queue() {
        front = rear = nullptr;
    }
	// Add element to the rear of the queue
    void enqueue(int value) {
        Node* newNode = new Node(value);
		if (rear == nullptr) {
            // Queue is empty
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
		cout << value << " enqueued " << endl;
    }
	// Remove element from the front
    void dequeue() {
        if (is_empty()) {
            cout << "(Underflow)" << endl;
            return;
        }
		Node* temp = front;
        cout << front->data << " dequeued " << endl;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;  // Queue became empty
        }
        delete temp;
    }
    // View the front element
    int peek() {
        if (is_empty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return front->data;
    }
    // Check if the queue is empty
    bool is_empty() {
        return front == nullptr;
    }
    // Destructor 
    ~Queue() {
        while (!is_empty()) {
            dequeue();
        }
    }
};
int main() {
    Queue q;
    q.enqueue(13);
    q.enqueue(89);
    q.enqueue(46);
    q.enqueue(21);
    cout << "Front element: " << q.peek() << endl;
    q.dequeue();
    q.dequeue();
    cout << "Front element after dequeue: " << q.peek() << endl;
    q.dequeue();
    q.dequeue();  // show underflow
    if (q.is_empty()) {
        cout << "Queue is empty." << endl;
    }
    return 0;
}
