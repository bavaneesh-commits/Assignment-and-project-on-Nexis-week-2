#include <iostream>
#include <stack>
using namespace std;

struct Node { int data; Node* next; };

void display(Node* head) {
    for (Node* p = head; p; p = p->next) cout << p->data << " -> ";
    cout << "NULL\n";
}

int main() {
    int n;
    cout << "Number of nodes: ";
    if (!(cin >> n) || n <= 0) { cout << "Invalid size\n"; return 1; }

    Node* head = nullptr;
    Node** link = &head;
    cout << "Enter values: ";
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        *link = new Node{value, nullptr};
        link = &(*link)->next;
    }
    cout << "Original: ";
    display(head);

    // push all nodes, then relink in popped order
    stack<Node*> s;
    for (Node* p = head; p; p = p->next) s.push(p);

    head = s.top(); s.pop();
    Node* tail = head;
    while (!s.empty()) {
        tail->next = s.top(); s.pop();
        tail = tail->next;
    }
    tail->next = nullptr;

    cout << "Reversed: ";
    display(head);

    while (head) { Node* next = head->next; delete head; head = next; }
}
