<<<<<<< HEAD
<<<<<<< HEAD
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *prev;
    Node *next;

    Node(int value)
    {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

int main()
{
    Node *head = NULL;
    head = new Node(10);

    if (head == NULL)
    {
        head = new Node(5);
    }

    else
    {
        Node *temp = head;
        temp = new Node(5);
        head->prev = temp;
        temp->next = head;
        head = temp;
    }
    // Print
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
=======
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *prev;
    Node *next;

    Node(int value)
    {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

int main()
{
    Node *head = NULL;
    head = new Node(10);

    if (head == NULL)
    {
        head = new Node(5);
    }

    else
    {
        Node *temp = head;
        temp = new Node(5);
        head->prev = temp;
        temp->next = head;
        head = temp;
    }
    // Print
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
=======
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *prev;
    Node *next;

    Node(int value)
    {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

int main()
{
    Node *head = NULL;
    head = new Node(10);

    if (head == NULL)
    {
        head = new Node(5);
    }

    else
    {
        Node *temp = head;
        temp = new Node(5);
        head->prev = temp;
        temp->next = head;
        head = temp;
    }
    // Print
    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
}