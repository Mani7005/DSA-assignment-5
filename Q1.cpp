#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;



void insertAtBeginning(int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = head;
    head = temp;
}

void insertAtEnd(int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;

    if (head == NULL) {
        head = temp;
        return;
    }

    Node* t = head;
    while (t->next != NULL)
        t = t->next;

    t->next = temp;
}

void insertAfterValue(int val, int x) {
    Node* t = head;
    while (t != NULL && t->data != val)
        t = t->next;

    if (t == NULL) {
        cout << "Value not found!\n";
        return;
    }

    Node* temp = new Node();
    temp->data = x;
    temp->next = t->next;
    t->next = temp;
}

void insertBeforeValue(int val, int x) {
    if (head == NULL) return;

    if (head->data == val) {
        insertAtBeginning(x);
        return;
    }

    Node* t = head;
    while (t->next != NULL && t->next->data != val)
        t = t->next;

    if (t->next == NULL) {
        cout << "Value not found!\n";
        return;
    }

    Node* temp = new Node();
    temp->data = x;
    temp->next = t->next;
    t->next = temp;
}

void deleteAtBeginning() {
    if (head == NULL) {
        cout << "List Empty!\n";
        return;
    }
    Node* t = head;
    head = head->next;
    delete t;
}

void deleteAtEnd() {
    if (head == NULL) {
        cout << "List Empty!\n";
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* t = head;
    while (t->next->next != NULL)
        t = t->next;

    delete t->next;
    t->next = NULL;
}

void deleteSpecific(int val) {
    if (head == NULL) return;

    if (head->data == val) {
        deleteAtBeginning();
        return;
    }

    Node* t = head;
    while (t->next != NULL && t->next->data != val)
        t = t->next;

    if (t->next == NULL) {
        cout << "Value not found!\n";
        return;
    }

    Node* d = t->next;
    t->next = d->next;
    delete d;
}



void search(int val) {
    Node* t = head;
    int pos = 1;

    while (t != NULL) {
        if (t->data == val) {
            cout << "Found at position " << pos << endl;
            return;
        }
        pos++;
        t = t->next;
    }
    cout << "Not Found!\n";
}



void display() {
    Node* t = head;
    if (t == NULL) {
        cout << "List Empty!\n";
        return;
    }
    while (t != NULL) {
        cout << t->data << " ";
        t = t->next;
    }
    cout << endl;
}



int main() {
    int choice, x, val;

    while (true) {
        cout << "\n1.Insert Beg\n2.Insert End\n3.Insert Before\n4.Insert After\n5.Delete Beg\n6.Delete End\n7.Delete Specific\n8.Search\n9.Display\n10.Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: cin >> x; insertAtBeginning(x); break;
        case 2: cin >> x; insertAtEnd(x); break;
        case 3: cin >> val >> x; insertBeforeValue(val, x); break;
        case 4: cin >> val >> x; insertAfterValue(val, x); break;
        case 5: deleteAtBeginning(); break;
        case 6: deleteAtEnd(); break;
        case 7: cin >> val; deleteSpecific(val); break;
        case 8: cin >> val; search(val); break;
        case 9: display(); break;
        case 10: return 0;
        default: cout << "Invalid!\n";
        }
    }
}
