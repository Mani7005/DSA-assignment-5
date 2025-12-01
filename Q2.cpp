#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insert(int x) {
    Node* t = new Node();
    t->data = x;
    t->next = head;
    head = t;
}

void deleteOccurrences(int key) {
    int count = 0;

    // Delete from beginning
    while (head != NULL && head->data == key) {
        Node* temp = head;
        head = head->next;
        delete temp;
        count++;
    }

    Node* curr = head;

    while (curr != NULL && curr->next != NULL) {
        if (curr->next->data == key) {
            Node* temp = curr->next;
            curr->next = temp->next;
            delete temp;
            count++;
        } else {
            curr = curr->next;
        }
    }

    cout << "Count: " << count << endl;
}

void display() {
    Node* t = head;
    while (t != NULL) {
        cout << t->data << " ";
        t = t->next;
    }
    cout << endl;
}

int main() {
    insert(1); insert(3); insert(1); insert(2); insert(1); insert(2); insert(1);  // reverse insert
    int key = 1;

    deleteOccurrences(key);
    display();
}
