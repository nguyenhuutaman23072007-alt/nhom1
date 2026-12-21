#include <iostream>
using namespace std;

const int MAX = 100;

class Stack {
private:
    int a[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == MAX - 1;
    }

    void Push(int x) {
        if (isFull()) {
            cout << "Ngan xep da day!\n";
            return;
        }

        a[++top] = x;
    }

    void Pop() {
        if (isEmpty()) {
            cout << "Ngan xep rong!\n";
            return;
        }

        top--;
    }

    int Top() {
        if (isEmpty()) {
            cout << "Ngan xep rong!\n";
            return -1;
        }

        return a[top];
    }

    void Display() {
        if (isEmpty()) {
            cout << "Ngan xep rong!\n";
            return;
        }

        for (int i = top; i >= 0; i--) {
            cout << a[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    s.Push(10);
    s.Push(20);
    s.Push(30);

    cout << "Ngan xep: ";
    s.Display();

    cout << "Phan tu tren cung: " << s.Top() << endl;

    s.Pop();

    cout << "Sau khi Pop: ";
    s.Display();

    return 0;
}
