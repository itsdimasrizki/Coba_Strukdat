#include <iostream>

using namespace std;

// ==========================================================
// PRAKTIKUM LINKED LIST TUNGGAL: DEBUGGING LAB
//
// Tugas:
// Program di bawah ini seharusnya menghasilkan output:
// Linked List:
// 30 -> 20 -> 10 -> NULL
//
// Namun, terdapat bug pada fungsi insertFront sehingga
// linked list tidak terbentuk dengan benar.
//
// Perbaiki bug tersebut di dalam fungsi insertFront.
// DILARANG keras mengubah fungsi main().
// ==========================================================

// ===== STUDENT START =====

struct Node {
    int data;
    Node* next = nullptr;
};

// INSERT FRONT
Node* insertFront(Node* head, int value) {
    Node* newNode = new Node;
    newNode->data = value;

    head = newNode->next;
    head = newNode;

    return head;
}

// DISPLAY
void display(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL\n";
}

// ===== STUDENT END =====

int main() {
    Node* head = nullptr;

    head = insertFront(head, 10);
    head = insertFront(head, 20);
    head = insertFront(head, 30);

    cout << "Linked List:\n";
    display(head);

    return 0;
}