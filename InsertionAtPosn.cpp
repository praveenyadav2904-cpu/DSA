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
    int arr[] = {10, 20, 30, 40, 50};

    Node *tail = head;
    if (head != NULL)
    {
        while (tail->next != NULL)
        {
            tail = tail->next;
        }
    }

    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            Node *temp = new Node(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }

    int pos = 2;
    //  int pos = 0;
    //  int pos = 5 (last Node);
    int val = 100;
    Node *curr = head;

    // Agar Pos==0
    if (pos == 0)
    {
        Node *start = new Node(val);
        curr->prev = start;
        start->next = curr;
        head = start;
    }
    // Agar pos last node ko point kare;
    else if (pos == 5)
    {
        while (--pos)
        {
            curr = curr->next;
        }
        Node *temp = new Node(val);
        curr->next = temp;
        temp->prev = curr;
    }
    else
    {
        curr = head;
        while (--pos)
        {
            curr = curr->next;
        }

        Node *temp = new Node(val);
        temp->prev = curr;
        temp->next = curr->next;
        curr->next->prev = temp;
        curr->next = temp;
    }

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
    int arr[] = {10, 20, 30, 40, 50};

    Node *tail = head;
    if (head != NULL)
    {
        while (tail->next != NULL)
        {
            tail = tail->next;
        }
    }

    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            Node *temp = new Node(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }

    int pos = 2;
    //  int pos = 0;
    //  int pos = 5 (last Node);
    int val = 100;
    Node *curr = head;

    // Agar Pos==0
    if (pos == 0)
    {
        Node *start = new Node(val);
        curr->prev = start;
        start->next = curr;
        head = start;
    }
    //Agar pos last node ko point kare;
    else if(pos==5){
        while(--pos){
            curr=curr->next;
        }
        Node *temp=new Node(val);
        curr->next=temp;
        temp->prev=curr;
    }
    else
    {
        curr=head;
        while (--pos)
        {
            curr = curr->next;
        }

        Node *temp = new Node(val);
        temp->prev = curr;
        temp->next = curr->next;
        curr->next->prev = temp;
        curr->next = temp;
    }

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
    int arr[] = {10, 20, 30, 40, 50};

    Node *tail = head;
    if (head != NULL)
    {
        while (tail->next != NULL)
        {
            tail = tail->next;
        }
    }

    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            Node *temp = new Node(arr[i]);
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
    }

    int pos = 2;
    //  int pos = 0;
    //  int pos = 5 (last Node);
    int val = 100;
    Node *curr = head;

    // Agar Pos==0
    if (pos == 0)
    {
        Node *start = new Node(val);
        curr->prev = start;
        start->next = curr;
        head = start;
    }
    //Agar pos last node ko point kare;
    else if(pos==5){
        while(--pos){
            curr=curr->next;
        }
        Node *temp=new Node(val);
        curr->next=temp;
        temp->prev=curr;
    }
    else
    {
        curr=head;
        while (--pos)
        {
            curr = curr->next;
        }

        Node *temp = new Node(val);
        temp->prev = curr;
        temp->next = curr->next;
        curr->next->prev = temp;
        curr->next = temp;
    }

    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
}