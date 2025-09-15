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
    int CountAndRemove(int key){
        int count=0;
        if(isEmpty()){
            cout<<"list is empty";
            return 0;
        }
        while (head!=NULL && head->data==key) {
            Node* temp=head;
            head=head->next;
            delete temp;
            count++;
        }
        Node* temp=head;
        Node* prev=NULL;

        while (temp!=NULL) {
            if (temp->data==key) {
                Node* del=temp;
                prev->next=temp->next;
                temp=temp->next;
                delete del;
                count++;
            } else {
                prev=temp;
                temp=temp->next;
            }
        }
        return count;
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
    cout<<"enter the key:";
    int key;
    cin>>key;
    int count=list.CountAndRemove(key);
    cout<<key<<" is present "<<count<<" times"<<endl;
    cout<<"list is:"<<endl;
    list.Display();
    return 0;
}