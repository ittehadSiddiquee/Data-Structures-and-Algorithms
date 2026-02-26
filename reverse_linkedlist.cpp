Node* reverse_list(Node* head)
{
    Node* prev = NULL;
    Node* current = head;

    while (current != NULL)
    {
        Node* nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }

    return prev;
}