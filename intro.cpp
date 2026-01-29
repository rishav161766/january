#include<iostream>
using namespace std;
class node{
    public:
    int val;
    node* next;
        node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void revdisplay(node *head){
    if(head==NULL) return;
    revdisplay(head->next);
    cout<<head->val<<" ";
}
void recdisplay(node *head){
    if(head==NULL) return ;
    cout<<head->val<<" ";
    recdisplay(head->next);
}
void display(node *head){
    while(head!=NULL) {
        cout<<head->val<<" ";
        head=head->next;
    }
}
int size(node *head){
    node *temp=head;
    int s=0;
    while(temp!=NULL){
        temp=temp->next;
        s++;
    }
    return s;
}
int main(){
    node *a=new node(10);
    node *b=new node(20);
    node *c=new node(30);
    
    a->next=b;
    b->next=c;
   // display(a);
   recdisplay(a);
   cout<<endl;
   revdisplay(a);
   

}

