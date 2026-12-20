#include <iostream>
using namespace std;
struct Node { int data; Node* next; Node(int d): data(d), next(nullptr) {} };
struct LinkedList {
    Node* head = nullptr;
    void insertAtEnd(int d){ Node* n=new Node(d); if(!head){head=n;return;} Node* t=head; while(t->next) t=t->next; t->next=n; }
    void insertAtBeginning(int d){ Node* n=new Node(d); n->next=head; head=n; }
    bool search(int d){ for(Node* t=head;t;t=t->next) if(t->data==d) return true; return false; }
    bool remove(int d){ if(!head) return false; if(head->data==d){Node* t=head;head=head->next;delete t;return true;} for(Node* t=head;t->next;t=t->next) if(t->next->data==d){Node* x=t->next;t->next=x->next;delete x;return true;} return false; }
    void reverse(){ Node *prev=nullptr,*cur=head; while(cur){Node* nxt=cur->next;cur->next=prev;prev=cur;cur=nxt;} head=prev; }
    void print(){ for(Node* t=head;t;t=t->next) cout<<t->data<<(t->next?" -> ":"\n"); }
};
int main(){ LinkedList list; list.insertAtEnd(10); list.insertAtEnd(20); list.insertAtBeginning(5); list.print(); cout<<"Search 20: "<<(list.search(20)?"found":"not found")<<"\n"; list.remove(10); list.print(); list.reverse(); list.print(); return 0; }
