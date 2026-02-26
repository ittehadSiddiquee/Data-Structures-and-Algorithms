void delete_at_position(Node*& head, Node*& tail, int pos)
{
    if (head == NULL) return;

    Node* temp = head;

    if (pos == 1)
    {
        head = head->next;

        if (head != NULL)
            head->prev = NULL;
        else
            tail = NULL;

        delete temp;
        return;
    }

    for (int i = 1; i < pos; i++)
    {
        temp = temp->next;
    }

    if (temp->next == NULL) // deleting tail
    {
        tail = temp->prev;
        tail->next = NULL;
        delete temp;
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}