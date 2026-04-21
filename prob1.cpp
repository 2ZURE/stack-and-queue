#include <iostream>
#include "stack.h"
#include "queue.h"
using namespace std;

int main() {
    // ===== STACK =====
    Stack s;
    init(&s);

    cout << "=== STACK ===" << endl;

    try {
        push(&s, 10);
        push(&s, 20);
        push(&s, 30);

        cout << "Top: " << peek(&s) << endl;

        pop(&s);
        cout << "Top setelah pop: " << peek(&s) << endl;

    } catch (const char* err) {
        cout << err << endl;
    }

    // ===== QUEUE =====
    Queue q;
    init(&q);

    cout << "\n=== QUEUE ===" << endl;

    try {
        enqueue(&q, 1);
        enqueue(&q, 2);
        enqueue(&q, 3);

        cout << "Front: " << front(&q) << endl;
        cout << "Back: " << back(&q) << endl;

        dequeue(&q);
        cout << "Front setelah dequeue: " << front(&q) << endl;

    } catch (const char* err) {
        cout << err << endl;
    }

    return 0;
}