#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }

    Node(int val, Node *nextNode)
    {
        data = val;
        next = nextNode;
    }
};

int main()
{
    Node *head = new Node(1);
    Node *second = new Node(2);

    cout << head->data << " " << head->next << " " << head << endl;
    cout << second->data << " " << second->next << " " << second << endl;
    head->next = second;
    cout << head->data << " " << head->next << " " << head << endl;
    cout << second->data << " " << second->next << " " << second << endl;
}