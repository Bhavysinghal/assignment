#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

Node* reverseList(Node* head)
{
    Node* prev = NULL;
    Node* curr = head;

    while (curr != NULL) {
        Node* nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }
    return prev;
}

Node* addTwoLists(Node* head1, Node* head2)
{
    head1 = reverseList(head1);
    head2 = reverseList(head2);

    int carry = 0;
    Node* dummy = new Node(0);
    Node* t1 = dummy;

    while (head1 != NULL || head2 != NULL || carry != 0) {

        int sum = carry;

        if (head1 != NULL) {
            sum += head1->data;
            head1 = head1->next;
        }

        if (head2 != NULL) {
            sum += head2->data;
            head2 = head2->next;
        }

        carry = sum / 10;
        t1->next = new Node(sum % 10);
        t1 = t1->next;
    }

    Node* result = reverseList(dummy->next);
    return result;
}
