#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int el){
        data =el;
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
    void InsertAtBeginning(int el){
        Node* newnode=new Node(el);
        newnode->next=head;
        head=newnode;
    }
    void InsertAtEnd(int el){
        Node* newnode=new Node(el);
        if (isEmpty()){
            head=newnode;
            return;
        }
        Node* temp=head;
        while(temp->next != NULL){
            temp=temp->next;
        }
        temp->next = newnode;
    }
    void InsertAfter(int el, int key){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        Node* newnode = new Node(el);
        Node* temp=head;
        while(temp!=NULL && temp->data !=key){
            temp=temp->next;
        }
        if (temp==NULL){
            cout<<key<<" is not present in the linked list"<<endl;
        }
        else{
            newnode->next=temp->next;
            temp->next=newnode;
        }   
    }
    void InsertBefore(int el, int key){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        if(head->data==key){
            InsertAtBeginning(el);
            return;
        }
        Node* newnode = new Node(el);
        Node* temp=head;
        Node* prev=NULL;
        while(temp!=NULL && temp->data !=key){
            prev=temp;
            temp=temp->next;
        }
        if (temp==NULL){
            cout<<key<<" is not present in the linked list"<<endl;
        }
        else{
            newnode->next=temp;
            prev->next=newnode;
        }   
    }
    void DeleteFromBeginning(){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        Node* temp=head;
        head=head->next;
        delete temp;
    }
    void DeleteFromEnd(){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        if(head->next==NULL){
            delete head;
            head=NULL;
            return;
        }
        Node* temp=head;
        Node* prev=NULL;
        while(temp->next!=NULL){
            prev=temp;
            temp=temp->next;
        }
        prev->next=NULL;
        delete temp;
    }
    void DeleteNode(int key){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        if(head->data==key){
            Node* temp=head;
            head=head->next;
            delete temp;
            return;
        }
        Node* temp=head;
        Node* prev=NULL;
        while(temp!=NULL && temp->data!=key){
            prev=temp;
            temp=temp->next;
        }
        if (temp==NULL){
            cout<<key<<" is not present in the linked list"<<endl;
        }
        else{
            prev->next=temp->next;
            delete temp;
        }
    }
    void SearchNode(int key){
        if (isEmpty()){
            cout<<"list is empty";
            return;
        }
        Node* temp=head;
        int i=0;
        while(temp!=NULL && temp->data!=key){
            temp=temp->next;
            i++;
        }
        if(temp==NULL){
            cout<<key<<" is not present in the linked list"<<endl;
        }
        else{
            cout<<key<<" present at "<<i<<" position (starting from 0)"<<endl;
        }
    }
    void Display(){
        if (isEmpty()){
            cout<<"list is empty";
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
    cout<<"enter teh number of nodes in initial list:";
    int n;
    cin>>n;
    cout<<"enter the values:";
    int el;
    for (int i=0;i<n;i++){
        cin>>el;
        list.InsertAtEnd(el);
    }
    int choice;
    do{
        cout<<"\nMENU";
        cout<<"\n1.Insert at Beginning";
        cout<<"\n2.Insert at end";
        cout<<"\n3.Insert after a node";
        cout<<"\n4.Insert before a node";
        cout<<"\n5.Delete from Beginning";
        cout<<"\n6.Delete from end";
        cout<<"\n7.Delete a specific node";
        cout<<"\n8.Search for a node";
        cout<<"\n9.Display list";
        cout<<"\n10.Exit";
        cout<<"\nenter your choice(1-10):";
        cin>>choice;
        switch(choice){
            case 1:{
                cout<<"enter the value:";
                int el;
                cin>>el;
                list.InsertAtBeginning(el);
                break;
            }
            case 2:{
                cout<<"enter the value:";
                int el;
                cin>>el;
                list.InsertAtEnd(el);
                break;
            }
            case 3:{
                cout<<"enter the value amd the key (after which to insert):";
                int el,key;
                cin>>el>>key;
                list.InsertAfter(el,key);
                break;
            }
            case 4:{
                cout<<"enter the value and the key before which to insert:";
                int el,key;
                cin>>el>>key;
                list.InsertBefore(el,key);
                break;
            }
            case 5:{
                list.DeleteFromBeginning();
                break;
            }
            case 6:{
                list.DeleteFromEnd();
                break;
            }
            case 7:{
                cout<<"enter the node to delete:";
                int el;
                cin>>el;
                list.DeleteNode(el);
                break;
            }
            case 8:{
                cout<<"enter the element to search:";
                int el;
                cin>>el;
                list.SearchNode(el);
                break;
            }
            case 9:{
                list.Display();
                break;
            }
            case 10:{
                cout<<"exiting";
                break;
            }
            default:{
                cout<<"invalid choice\n";
            }
        }
    } while (choice!=10);
    return 0;
}