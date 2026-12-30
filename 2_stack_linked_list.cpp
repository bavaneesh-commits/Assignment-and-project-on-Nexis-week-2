#include <iostream>
using namespace std;

struct Node { int data; Node* next; };
Node* topNode = nullptr;

void push(int value) { topNode = new Node{value, topNode}; }

bool pop(int& value) {
    if (!topNode) return false;
    Node* old = topNode;
    value = old->data;
    topNode = old->next;
    delete old;
    return true;
}

void display() {
    cout << "Stack (top first): ";
    for (Node* p = topNode; p; p = p->next) cout << p->data << " ";
    cout << endl;
}

int main() {
    int choice, value;
    while (true) {
        cout << "\n1.Push 2.Pop 3.Display 4.Exit: ";
        if (!(cin >> choice) || choice == 4) break;
        if (choice == 1) {
            cout << "Value: ";
            if (cin >> value) push(value);
        } else if (choice == 2) {
            if (pop(value)) cout << "Popped " << value << endl;
            else cout << "Stack underflow\n";
        } else if (choice == 3) display();
        else cout << "Invalid choice\n";
    }
    while (pop(value)) {}
}
