#include <iostream>

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

int main() {
    Node* head = nullptr;
    for (int x : {5, 10, 15}) {
        Node* n = new Node(x);
        n->next = head;
        head = n;
    }
    for (Node* p = head; p; p = p->next) std::cout << p->data << " ";
    std::cout << "\n";
    return 0;
}
