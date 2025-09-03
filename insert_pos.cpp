#include<bits/stdc++.h>
using namespace std;

struct node{
  int data;
  node *next;
  node(int x){
    data=x;
    next=NULL;
  }
};

node *insert(node*hd,int x){
  node*temp=new node(x);
  if(hd==NULL){
    return temp;
  }
  node*curr=hd;
  while(curr->next!=NULL){
    curr=curr->next;
  }
  curr->next=temp;
  return hd;
}

node *insert_pos(node*head,int pos,int val){
  node *newnode = new node(val);
  if(head==NULL){
    return newnode;
  }
  node *temp = head;
  if(pos==1){
      newnode->next=temp;
      return newnode;
  }
  
  int count=1;
/* while(temp->next!=NULL){
    count++;
    if(count==pos){
      newnode->next=temp->next;
      temp->next=newnode;
      return head;
    }
    temp=temp->next;
  }
  cout<<"wrong position given";
*/

 while(temp!=NULL && count<pos-1){
    temp=temp->next;
    count++;
 }
 if(temp==NULL){
  cout<<"wrong position given";
  return head;
 }
 newnode->next=temp->next;
 temp->next=newnode;

  return head;
}

int main(){
  node *head =NULL;
  cout<<"no of nodes=";
  int nodes;
  cin>>nodes;

  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter the node-"<<i+1<<"=";
    cin>>x;

    head=insert(head,x);

  }

  int pos,val;
  cout<<"enter position and value";
  cin>>pos;
  cin>>val;

  head=insert_pos(head,pos,val);

  while(head!=NULL){
    cout<<head->data<<"->";
    head=head->next;
  }
  cout<<"NULL";

  return 0;
}