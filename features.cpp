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
    class linkedlist{
    public:
    node *head;
    node *tail;
    int size;
    linkedlist(){
        head=tail=NULL;
        size=0;
    }

    void insertend(int val){
    node *temp=new node(val);
    if(size==0) head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void insertbegin(int val){
        node *temp=new node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
             temp->next=head;
             head=temp;
        }
        size++;
    }
    void insertmiddle(int idx,int val){
        if(idx<0 || idx>size) cout<<"not possible";
        else if(idx==0) insertbegin(val);
        else if(idx==size) insertend(val);
        else{
            node *temp=new node(val);
            node *t=head;
            for(int i=1;i<idx;i++){
                t=t->next;
            }
            temp->next=t->next;
            t->next=temp;
            size++;
        }
    }
    int getat(int idx){
        if(idx<0 || idx>size) cout<<"not possible";
        else if(idx==0) return head->val;
        else if(idx==size) return tail->val;
        else{
          node *t=head;
          for(int i=0;i<idx;i++){
            t=t->next;
          }
          return t->val;
        }
    }
    void deletehead(){
        if(size==0) cout<<"empty";
        if(size==1) {head=tail=NULL;size--;}
        if(size>1){
            head=head->next;
            size--;
        }
    }
    void deletend(){
        node *t=head;
        if(size==0) cout<<"empty";
        while(t->next!=tail){
            t=t->next;
        }
        t->next=NULL;
        tail=t;
        size--;
    }
    void deleteatindex(int idx){
        if(idx<0 || idx> size) cout<<"invalid";
        if(idx==0) deletehead();
        if(idx==size) deletend();
        else{
            node *t=head;
            for(int i=1;i<=idx-1;i++){
                t=t->next;
            }
            t->next=t->next->next;
            size--;
        }
    }
    void display(){
        node *t=head;
        while(t!=NULL){
            cout<<t->val<<" ";
            t=t->next;
        }
        cout<<endl;
    }
    
};


int main(){
   linkedlist ll;
   ll.insertend(10);
   ll.insertend(20);
   ll.insertend(30);
   ll.insertend(40);

   ll.display();

   ll.insertbegin(5);
   ll.display();

   ll.insertend(60);
   ll.display();
   ll.insertmiddle(3,55);
    ll.display();
    cout<<ll.getat(2);
    ll.deletehead();
    ll.display();
    ll.deletend();
    ll.display();
    ll.deleteatindex(2);
    ll.display();
}
