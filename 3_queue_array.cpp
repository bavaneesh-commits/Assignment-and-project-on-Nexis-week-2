#include <iostream>
using namespace std;

const int SIZE = 5;
int q[SIZE];
int front = 0, total = 0;   // circular queue

int main() {
    int choice, value;
    while (true) {
        cout << "\n1.Enqueue 2.Dequeue 3.Display 4.Exit: ";
        if (!(cin >> choice) || choice == 4) break;
        if (choice == 1) {
            if (total == SIZE) { cout << "Queue is full\n"; continue; }
            cout << "Value: ";
            if (cin >> value) { q[(front + total) % SIZE] = value; total++; }
        } else if (choice == 2) {
            if (total == 0) { cout << "Queue is empty\n"; continue; }
            cout << "Removed " << q[front] << endl;
            front = (front + 1) % SIZE;
            total--;
        } else if (choice == 3) {
            cout << "Queue: ";
            for (int i = 0; i < total; i++) cout << q[(front + i) % SIZE] << " ";
            cout << endl;
        } else cout << "Invalid choice\n";
    }
}
