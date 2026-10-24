#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void display(Node* Head){
    while(Head!=NULL){
        cout<<Head->val<<" ";
        Head=Head->next;
    }
    cout<<endl;

}

void displayrec(Node* Head){
    if(Head==NULL) return;
    cout<<Head->val<<" ";
    displayrec(Head->next);
}
int main(){
    Node* a=new Node(25);
    Node* b=new Node(10);
    Node* c=new Node(15);
    Node* d=new Node(30);
    a->next=b;
    b->next=c;
    c->next=d;
   // display(a);
   displayrec(a);

}