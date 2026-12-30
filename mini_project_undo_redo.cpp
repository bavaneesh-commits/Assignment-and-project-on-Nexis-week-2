#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    string text, line;
    stack<string> undoStack, redoStack;   // saved versions of the text
    int choice;

    cout << "===== Undo-Redo Text Editor =====\n";
    while (true) {
        cout << "\n1.Type 2.Undo 3.Redo 4.Show 5.Exit: ";
        if (!(cin >> choice) || choice == 5) break;

        if (choice == 1) {
            cout << "Enter text: ";
            cin.ignore(1000, '\n');
            getline(cin, line);
            undoStack.push(text);
            text += text.empty() ? line : " " + line;
            redoStack = stack<string>();   // new action clears redo
        } else if (choice == 2) {
            if (undoStack.empty()) { cout << "Nothing to undo\n"; continue; }
            redoStack.push(text);
            text = undoStack.top(); undoStack.pop();
        } else if (choice == 3) {
            if (redoStack.empty()) { cout << "Nothing to redo\n"; continue; }
            undoStack.push(text);
            text = redoStack.top(); redoStack.pop();
        } else if (choice != 4) {
            cout << "Invalid choice\n";
            continue;
        }
        cout << "Text: " << text << endl;
    }
}
