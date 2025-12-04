#include <iostream>
using namespace std;

// ---------------- Base Class (Using Polymorphism) ----------------
class StackBase {
public:
    virtual void push(int value) = 0;
    virtual void pop() = 0;
    virtual int top() = 0;
    virtual bool isEmpty() = 0;
    virtual bool isFull() = 0;
    virtual ~StackBase() {}
};

// ---------------- Derived Class (Implements Base Class) ----------------
class Stack : public StackBase {
private:
    int arr[5];       // Encapsulation (data hidden)
    int topIndex;
    int capacity;

public:
    Stack() {
        topIndex = -1;
        capacity = 5;
    }

    // ---- Push operation ----
    void push(int value) override {
        if (isFull()) {
            cout << "Stack is FULL! Cannot push more elements.\n";
            return;
        }
        topIndex++;
        arr[topIndex] = value;
        cout << "Pushed: " << value << endl;
    }

    // ---- Pop operation ----
    void pop() override {
        if (isEmpty()) {
            cout << "Stack is EMPTY! Nothing to pop.\n";
            return;
        }
        cout << "Popped: " << arr[topIndex] << endl;
        topIndex--;
    }

    // ---- Top element ----
    int top() override {
        if (isEmpty()) {
            cout << "Stack is EMPTY! No top element.\n";
            return -1;
        }
        return arr[topIndex];
    }

    // ---- Check empty ----
    bool isEmpty() override {
        return topIndex == -1;
    }

    // ---- Check full ----
    bool isFull() override {
        return topIndex == capacity - 1;
    }
};

// ---------------- Main Program ----------------
int main() {
    StackBase *s = new Stack();  // Polymorphism
    int choice, value;

    while (true) {
        cout << "\n===== STACK MENU =====\n";
        cout << "1. Push an element\n";
        cout << "2. Pop an element\n";
        cout << "3. Display top element\n";
        cout << "4. Check if stack is empty\n";
        cout << "5. Check if stack is full\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s->push(value);
                break;

            case 2:
                s->pop();
                break;

            case 3:
                value = s->top();
                if (value != -1)
                    cout << "Top Element: " << value << endl;
                break;

            case 4:
                cout << (s->isEmpty() ? "Stack is EMPTY" : "Stack is NOT empty") << endl;
                break;

            case 5:
                cout << (s->isFull() ? "Stack is FULL" : "Stack is NOT full") << endl;
                break;

            case 6:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
