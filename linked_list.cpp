#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    // Insert at end
    void insert(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    // Search element
    bool search(int key) {
        Node* temp = head;

        while (temp != NULL) {
            if (temp->data == key) {
                return true;
            }
            temp = temp->next;
        }

        return false;
    }

    // Delete node
    void deleteNode(int key) {
        if (head == NULL) return;

        if (head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL && temp->next->data != key) {
            temp = temp->next;
        }

        if (temp->next == NULL) return;

        Node* toDelete = temp->next;
        temp->next = temp->next->next;

        delete toDelete;
    }

    // Display list
    void display() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    cout << "Linked List: ";
    list.display();

    cout << "Searching 20: ";
    if (list.search(20))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    list.deleteNode(20);

    cout << "After Deletion: ";
    list.display();

    return 0;
}

/*
TIME COMPLEXITY

Insert: O(n)
Search: O(n)
Delete: O(n)

SPACE COMPLEXITY
O(n)
*/