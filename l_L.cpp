#include <bits/stdc++.h>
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

    // cout << head->data << " " << head->next << " " << head << endl;
    // cout << second->data << " " << second->next << " " << second << endl;

    head->next = second;

    // cout << head->data << " " << head->next << " " << head << endl;
    // cout << second->data << " " << second->next << " " << second << endl;

    head->next->next = new Node(4);
    head->next->next->next = new Node(5);

    // head

    // print_LL(head);
    // length_of_LL(head);
    // head = insert_at_end_LL(head, 5);
    // head = insert_at_end_LL(head, 6);
    // print_LL(head);
    // head = insert_at_begin_LL(head, 0);
    // head = insert_at_begin_LL(head, -1);
    //  print_LL(head);

    // head = insert_after_element_LL(head, 2, 3);

    // head = insert_after_element_LL(head, 3, 6);
    // print_LL(head);

    // head = insert_after_element_LL(head, 9, 3);

    // head = insert_before_element_LL(head, 4, 3);

    // head = insert_before_element_LL(head, 1, 0);
    // print_LL(head);
    // head = delete_from_begin_LL(head);
    // head = delete_from_end_LL(head);
    // head = delete_from_end_LL(head);
    // print_LL(head);

    //    head = delete_element_from_LL(head, 10);
    // print_LL(head);
}