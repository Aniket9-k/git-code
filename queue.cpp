/*
#include<iostream>
using namespace std;
class queue
{
    private:
    int front;
    int rear;
    int size;
    int *q;
    public:
    queue(int size)
    {
        front=rear=-1;
        this->size=size;
        q=new int[this->size];
    }
    void enqueue(int x)
    {
        if(rear==size-1)
        cout<<"full";
        else{
            rear++;
            q[rear]=x;
        }
    }
    //it will be priority queue when the element with high priority get deleted first
    int dequeue()
    {
        int x=-1;
        if(front==rear)
        cout<<"full";
        else{
        }
    }
};
int main()
{
    queue s(10);
    int x=0;
    s.enqueue(6);
    s.enqueue(8);
    s.enqueue(3);
    s.enqueue(10);
    s.enqueue(15);
    s.enqueue(2);
    s.enqueue(17);
    x=s.dequeue();
    cout<<x<<endl;
    return 0;
}
*/
#include <iostream>
using namespace std;
class node {
public:
    int data;
    node *next;
};
class queue {
private:
    node *front;
    node *rear;

public:
    queue() {
        front = nullptr;
        rear = nullptr;
    }
    void enqueue(int x) {
        node *t = new node;
        if (t == nullptr) {
            cout << "Queue is full (memory allocation failed)" << endl;
            return;
        }
        t->data = x;
        t->next = nullptr;

        if (front == nullptr) {
            front = rear = t;
        } else {
            rear->next = t;
            rear = t;
        }
    }
    void display() {
        node *p = front;
        while (p != nullptr) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
    ~queue() {
        node *p = front;
        while (front) {
            front = front->next;
            delete p;
            p = front;
        }
    }
};

int main() {
    queue q;
    q.enqueue(5);
    q.enqueue(2);
    q.enqueue(10);
    q.display(); 
    return 0;
}
/*
#include <iostream>
using namespace std;

// Node structure for stack
struct Node {
    int data;
    Node* next;
};

// Stack implemented using linked list
class Stack {
private:
    Node* top;

public:
    Stack() {
        top = nullptr;
    }

    // Push to stack
    void push(int x) {
        Node* t = new Node;
        if (t == nullptr) {
            cout << "Stack Overflow (heap full)\n";
            return;
        }
        t->data = x;
        t->next = top;
        top = t;
    }

    // Pop from stack
    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow\n";
            return -1;
        }
        int x = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return x;
    }

    // Check if stack is empty
    bool isEmpty() {
        return top == nullptr;
    }

    // Peek top of stack
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        return top->data;
    }

    // Display elements (for debugging)
    void display() {
        Node* p = top;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    // Destructor to clean up
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

// Queue using two Stacks
class QueueUsingStacks {
private:
    Stack s1, s2;

public:
    // Enqueue: push into s1
    void enqueue(int x) {
        s1.push(x);
    }

    // Dequeue: pop from s2; if empty, transfer from s1 to s2
    int dequeue() {
        int x = -1;

        if (s2.isEmpty()) {
            if (s1.isEmpty()) {
                cout << "Queue is empty\n";
                return x;
            } else {
                while (!s1.isEmpty()) {
                    int val = s1.pop();
                    s2.push(val);
                }
            }
        }

        x = s2.pop();
        return x;
    }

    // Display queue elements (front to rear)
    void display() {
        // Not a trivial task with stacks — only for visual confirmation
        cout << "Queue (front to rear): ";

        // Transfer s1 to s2 temporarily to display correct order
        Stack temp1 = s1;
        Stack temp2;

        // Reverse s1 into temp2
        while (!temp1.isEmpty()) {
            temp2.push(temp1.pop());
        }

        // Display s2 elements (already correct order)
        Stack tempS2 = s2;
        while (!tempS2.isEmpty()) {
            cout << tempS2.pop() << " ";
        }

        // Display reversed s1 elements
        while (!temp2.isEmpty()) {
            cout << temp2.pop() << " ";
        }

        cout << endl;
    }
};

// Driver code
int main() {
    QueueUsingStacks q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();  // Expected: 10 20 30

    cout << "Dequeued: " << q.dequeue() << endl;  // Expected: 10
    q.display();  // Expected: 20 30

    q.enqueue(40);
    q.display();  // Expected: 20 30 40

    cout << "Dequeued: " << q.dequeue() << endl;  // Expected: 20
    q.display();  // Expected: 30 40

    return 0;
}
*/