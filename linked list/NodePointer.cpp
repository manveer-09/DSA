#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this-> next=NULL;
    }

};
void display(Node* Head){
    Node* temp= Head;
    while(temp!=NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
int size(Node* Head){
    Node* temp=Head;
    int n=0;
    while(temp!=NULL){
        n++;
        temp=temp->next;
    }
    return n;
}
void insertionAtEnd(Node* head,int val){
    Node* t=new Node (val);
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=t;
}
int main(){
    Node* a= new Node(39);
    Node* b= new Node(55);
    Node* c= new Node(44);
    Node* d= new Node(82);
    a->next= b;
    b->next= c;
    c->next= d;
    //cout<<a->next->next->next->val;
    display(a);
     //cout<<size(a);
    insertionAtEnd(a,79);
    display(a);
    
 }