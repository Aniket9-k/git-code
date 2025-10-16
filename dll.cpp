#include <iostream>
#include<climits>
using namespace std;

class node 
{
public:
    node *prev;
    int data;
    node *next;
};

class doublelinkedlist {
public:
    node *first;
    doublelinkedlist() {
        first = nullptr;
    }

    void create(int a[], int n) {
        node *last, *t;

        // create first node
        first = new node;
        first->data = a[0];
        first->next=first->prev = nullptr;
        last = first;

        // create rest of the list
        for (int i = 1; i < n; i++) {
            t = new node;
            t->data = a[i];
            t->next = last->next;
            t->prev=last;
            last->next = t;
            last = t;
        }
    }

    void display() {
        node *p = first;
        while (p != nullptr) {
            cout << p->data << " -> ";
            p = p->next;
        }
        cout << "nullptr\n";
    }
    ~doublelinkedlist() {
        node *p = first;
        while (p) {
            node *temp = p;
            p = p->next;
            delete temp;
        }
    }
};

int main() {
    int a[6] = {2, 3, 5, 5, 9, 10};
    doublelinkedlist list;
    list.create(a,6);
    list.display();
    return 0;
}
