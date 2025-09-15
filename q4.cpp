#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int el){
        data=el;
        next=NULL;
    }
};
class SinglyLinkedList{
    Node* head;
public:
    SinglyLinkedList(){
        head=NULL;
    }
    bool isEmpty(){
        return head==NULL;
    }
    void InsertAtEnd(int el){
        Node* newnode=new Node(el);
        if (isEmpty()){
            head=newnode;
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
    void Reverse(){
        if (isEmpty()){
            cout<<"list is Empty"<<endl;
            return;
        }
        Node* prev=NULL;
        Node* next=NULL;
        Node* current=head;
        while(current!=NULL){
            next=current->next;
            current->next=prev;
            prev=current;
            current=next;
        }
        head=prev;
    }
    void display(){
        if(isEmpty()){
            cout<<"list is empty"<<endl;
            return;
        }
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
};
int main(){
    SinglyLinkedList list;
    cout<<"enter the number of nodes:";
    int n;
    cin>>n;
    cout<<"enter teh data:";
    int el;
    for (int i=0;i<n;i++){
        cin>>el;
        list.InsertAtEnd(el);
    }
    cout<<"list is:";
    list.display();
    cout<<"list in reverse order is :";
    list.Reverse();
    list.display();
    return 0;
}