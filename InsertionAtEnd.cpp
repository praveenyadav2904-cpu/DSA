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
    head = new Node(30);

    if (head == NULL)
    {
        head = new Node(20);
    }
    else
    {
        Node *curr = head;
        while (curr->next != NULL)
        {
            curr = curr->next;
        }
        Node *temp = new Node(25);
        curr->next = temp;
        temp->prev = curr;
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

class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data=value;
        next=NULL;
    }
  
};
void Show(Node * Head){
    Node *temp=Head;
while(temp){
    cout<<temp->data<<" ";
    temp=temp->next;
}
}
int main(){
    int arr[]={10,20,30,40,50};
    Node *Head;
    Head=NULL;
    
    for(int i=0;i<5;i++){
        if(Head==NULL){
            Head=new Node(arr[i]);
        }
        else{
         Node *tail=Head;
         while(tail->next!=NULL){
            tail=tail->next;
         }
         Node *temp;
         temp=new Node(arr[i]);
         tail->next=temp;
        }
    }
    Show(Head);

>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
=======
#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data=value;
        next=NULL;
    }
  
};
void Show(Node * Head){
    Node *temp=Head;
while(temp){
    cout<<temp->data<<" ";
    temp=temp->next;
}
}
int main(){
    int arr[]={10,20,30,40,50};
    Node *Head;
    Head=NULL;
    
    for(int i=0;i<5;i++){
        if(Head==NULL){
            Head=new Node(arr[i]);
        }
        else{
         Node *tail=Head;
         while(tail->next!=NULL){
            tail=tail->next;
         }
         Node *temp;
         temp=new Node(arr[i]);
         tail->next=temp;
        }
    }
    Show(Head);

>>>>>>> 9b5cae75b54126c3750b9a7d98524219356bb725
}