void insert_at_head(Node*& head, int val)
{
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}