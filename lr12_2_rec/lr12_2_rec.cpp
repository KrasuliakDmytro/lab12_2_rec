#include <iostream>
#include <Windows.h>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

// створення списку вручну
Node* createList()
{
    Node* head;
    Node* temp;

    // 1
    head = new Node;
    head->data = 1;

    // 2
    head->next = new Node;
    head->next->data = 2;

    // 3
    temp = head->next;
    temp->next = new Node;
    temp->next->data = 3;

    // 4
    temp = temp->next;
    temp->next = new Node;
    temp->next->data = 4;

    // 5
    temp = temp->next;
    temp->next = new Node;
    temp->next->data = 5;

    // 6
    temp = temp->next;
    temp->next = new Node;
    temp->next->data = 6;

    // кінець списку
    temp = temp->next;
    temp->next = nullptr;

    return head;
}

// вивід (рекурсивно)
void printList(Node* head)
{
    if (head == nullptr) return;
    cout << head->data << " ";
    printList(head->next);
}

// рекурсивний обмін
Node* swapPairsRecursive(Node* head)
{
    if (head == nullptr || head->next == nullptr)
        return head;

    Node* first = head;
    Node* second = head->next;

    first->next = swapPairsRecursive(second->next);
    second->next = first;

    return second;
}

// очищення
void deleteList(Node* head)
{
    if (head == nullptr) return;
    deleteList(head->next);
    delete head;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Node* list = createList();

    cout << "Початковий список: ";
    printList(list);
    cout << endl;

    list = swapPairsRecursive(list);

    cout << "Після обміну: ";
    printList(list);
    cout << endl;

    deleteList(list);

    return 0;
}