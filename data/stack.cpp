#include <iostream>
using namespace std;

#define SIZE 5   

class Stack {
    int arr[SIZE];
    int top;

public:
    Stack() {
        top = -1;  
    }

    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow (can't push " << value << ")\n";
        } else {
            arr[++top] = value;
            cout << value << " pushed onto stack\n";
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow (nothing to pop)\n";
        } else {
            cout << arr[top--] << " popped from stack\n";
        }
    }

    void peek() {
        if (top == -1) {
            cout << "Stack is empty\n";
        } else {
            cout << "Top element is " << arr[top] << endl;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty\n";
        } else {
            cout << "Stack elements: ";
            for (int i = 0; i <= top; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.display();

    s.peek();
    s.pop();
    s.display();

    return 0;
}