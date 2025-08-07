//delete from a linked list
#include <iostream>
#include <vector>
using namespace std;

// Define the Node structure
struct Node {
    int data;
    Node* next;
    Node(int val): data(val),next(NULL) {}
};

Node* convertarrayToLinkedList(vector<int> &arr)
{
    Node *head = NULL, *Tail = NULL;
    for (int i = 0; i < arr.size(); i++) {
        if (head == NULL) {
            head = new Node(arr[i]);
            Tail = head;
        } else {
            Tail->next = new Node(arr[i]);
            Tail = Tail->next;
        }
    }
    return head;
}

Node* removek(Node*head,int k)
{
    if(head==NULL) return head;
    if(k==1) 
    {
        Node*temp=head;
        head=head->next;
        delete temp;
        return head;

    }
    Node*temp=head;
    Node* prev=NULL;
int count=0;
while(temp!=NULL && count<k)
{
    count++;
if(count==k)
{
    prev->next=prev->next->next;
    free(temp);
    break;
}
prev=temp;
temp=temp->next;





}
return head;



}







void print(Node *head)
{
    Node *temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;

    }
cout<<endl;
}
Node* removesHead(Node *head)
{
    if(head==NULL) return head;
    Node *temp=head;
    head=head->next;
    free(temp);
    return head;

}
Node *removetail(Node *head)
{
    if(head==NULL ||head->next==NULL ) return NULL;
    
    Node *temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    free(temp->next);
    temp->next=nullptr;

    
    
    
    return head;
}

int main()
{
    vector<int> arr = {10, 23,40 , 4, 5}; 
Node* head = convertarrayToLinkedList(arr);
    cout<<"Linked List: ";
    print(head);

    head = removek(head,2);
    cout<<"After removing head: ";
    print(head);

    return 0;



}






