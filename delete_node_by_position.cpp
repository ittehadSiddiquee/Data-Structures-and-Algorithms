void delete_at_position(Node*& head, int pos)
{
    Node* temp = head;

    if (pos == 1)
    {
        head = head->next;
        delete temp;
        return;
    }

    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
}