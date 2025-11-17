#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};
class List {
private:
    Node* head;
public:
    List() {
        head = NULL;
    }

    bool empty() const {
        return head == NULL;
    }

    void push_front(int obj) {
        Node* new_node = new Node(obj);
        new_node->next = head;
        head = new_node;
    }

    int front() const {
        if (empty()) {
            cout << "empty list" << endl;
            return -1;
        }
        return head->data;
    }

    int pop_front() {
        if (empty()) {
            cout << "empty list" << endl;
            return -1;
        }
        int val = head->data;
        Node* temp = head;
        head = head->next;
        delete temp;
        return val;
    }
};
class Stack {
private:
    List l;
public:
    bool empty() const {
        return l.empty();
    }

    void push(int obj) {
        l.push_front(obj);
    }
    int top() const {
        if (empty()) {
            cout << "stack overflow" << endl;
            return -1;
        }
        return l.front();
    }
    int pop() {
        if (empty()) {
            cout << "stack underflow" << endl;
            return -1;
        }
        return l.pop_front();
    }
};
int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "top: " << s.top() << endl;
    cout << "pop: " << s.pop() << endl;
    cout << "top: " << s.top() << endl;
    return 0;
}