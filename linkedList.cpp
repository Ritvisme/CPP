

//insertion at the before the head of a linked list
#include <iostream>
using namespace std;

// Define the Node structure
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

int main()
{
    int arr[5] = {1, 2, 3, 4, 5}; // Example array
    Node *head ,*Tail;
    Tail=head= NULL;
    for(int i=0; i<5; i++)
    {
        if(head == NULL)
        {
            head = new Node(arr[i]);
            Tail=head;
        }
        else
        {
Tail->next=new Node(10);
            Tail = Tail->next;
        }
    }
    Node *temp;
    temp = head;
    cout << "Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;

                            }
}
