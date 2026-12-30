#include <iostream>
using namespace std;

struct Node { int data; Node* next; };
Node* head = nullptr;

void insertEnd(int value) {
    Node* node = new Node{value, nullptr};
    Node** link = &head;
    while (*link) link = &(*link)->next;
    *link = node;
}

bool removeValue(int value) {
    Node** link = &head;
    while (*link && (*link)->data != value) link = &(*link)->next;
    if (!*link) return false;
    Node* old = *link;
    *link = old->next;
    delete old;
    return true;
}

void display() {
    for (Node* p = head; p; p = p->next) cout << p->data << " -> ";
    cout << "NULL\n";
}

int main() {
    int choice, value;
    while (true) {
        cout << "\n1.Insert 2.Delete 3.Display 4.Exit: ";
        if (!(cin >> choice) || choice == 4) break;
        if (choice == 1) {
            cout << "Value: ";
            if (cin >> value) insertEnd(value);
        } else if (choice == 2) {
            cout << "Value to delete: ";
            if (cin >> value) cout << (removeValue(value) ? "Deleted\n" : "Not found\n");
        } else if (choice == 3) display();
        else cout << "Invalid choice\n";
    }
    while (head) removeValue(head->data);
}
