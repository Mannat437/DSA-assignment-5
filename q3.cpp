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
    int Mid(){
        if(isEmpty()){
            cout<<"list is empty"<<endl;
            return -1;
        }
        Node* back=head;
        Node* front=head;
        while(front!=NULL && front->next!=NULL){
            back=back->next;
            front=front->next->next;
        }
        return back->data;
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
    int ans=list.Mid();
    if (ans!=-1){
        cout<<"middle node is "<<ans<<endl;
    }
    return 0;
}