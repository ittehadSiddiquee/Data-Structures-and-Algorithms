#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node*& head, int val)
{
    Node* newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void print_list(Node* head)
{
    while (head != NULL)
    {
        cout << head->val << " ";
        head = head->next;
    }
}

int main()
{
    Node* head = NULL;

    insert_at_tail(head, 10);
    insert_at_tail(head, 20);
    insert_at_tail(head, 30);

    print_list(head);
}