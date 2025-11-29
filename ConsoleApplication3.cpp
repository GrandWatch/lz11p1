// ConsoleApplication3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Додавання в кінець списку
void push_back(Node*& head, int value) {
    Node* newNode = new Node{ value, nullptr };
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

// Вивід списку
void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Знайти останній парний елемент
int findLastEven(Node* head) {
    int lastEven = -999999; // маркер, якщо немає парних
    while (head) {
        if (head->data % 2 == 0) lastEven = head->data;
        head = head->next;
    }
    return lastEven;
}

// Вставити елемент після кожного непарного
void insertAfterOdd(Node*& head, int value) {
    if (value == -999999) return; // немає парних

    Node* curr = head;
    while (curr) {
        if (curr->data % 2 != 0) {      // непарний
            Node* newNode = new Node{ value, curr->next };
            curr->next = newNode;
            curr = newNode->next;       // пропускаємо щойно вставлений
        }
        else {
            curr = curr->next;
        }
    }
}

int main() {
    Node* head = nullptr;

    int n, x;
    cout << "Введіть кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        push_back(head, x);
    }

    cout << "Початковий список: ";
    printList(head);

    int lastEven = findLastEven(head);
    insertAfterOdd(head, lastEven);

    cout << "Результат: ";
    printList(head);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
