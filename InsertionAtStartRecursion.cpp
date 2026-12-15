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
Node *CreateDll(int arr[], int index, int size, Node *back)
{
    if (index == size)
        return NULL;

    Node *temp = new Node(arr[index]);
    temp->prev = back;

    temp->next = CreateDll(arr, index + 1, size, temp);
    return temp;
}

int main()
{
    Node *head = NULL;
    int arr[] = {10, 20, 3, 40, 50};

    head = CreateDll(arr, 0, 5, NULL);

    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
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
Node *CreateDll(int arr[], int index, int size, Node *back)
{
    if (index == size)
        return NULL;

    Node *temp = new Node(arr[index]);
    temp->prev = back;

    temp->next = CreateDll(arr, index + 1, size, temp);
    return temp;
}

int main()
{
    Node *head = NULL;
    int arr[] = {10, 20, 3, 40, 50};

    head = CreateDll(arr, 0, 5, NULL);

    Node *trav = head;
    while (trav)
    {
        cout << trav->data << " ";
        trav = trav->next;
    }
}
>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
