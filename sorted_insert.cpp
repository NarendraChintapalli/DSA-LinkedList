#include<bits/stdc++.h>
using namespace std;

struct nd{
  int d;
  nd *n;
  nd(int x){
    d=x;
    n=NULL;
  }
};

nd * insert(nd*h,int x){
  nd*nw=new nd(x);
  if(h==NULL){
    return nw;
  }
  nd*c=h;
  while(c->n!=NULL){
    c=c->n;
  }
  c->n=nw;
  return h;
}

nd* sorted_insert(nd*h,int val){
  nd* temp=new nd(val);
  if(h==NULL){
    return temp;
  }
  if(val<h->d){
    temp->n=h;
    return temp;
  }
  nd*curr=h;
  while(curr->n!=NULL){
    if(val>curr->n->d){
      curr=curr->n;
    }
    else{
      temp->n=curr->n;
      curr->n=temp;
      return h;
    }
  }
  curr->n=temp;
  return h;
}

int main(){
  int nodes;
  cout<<"enter no of nodes = ";
  cin>>nodes;
  nd*hd=NULL;
  for(int i=0;i<nodes;i++){
    int x=0;
    cout<<"enter node "<<i+1<<" = ";
    cin>>x;
    hd=insert(hd,x);
  }
  int value;
  cout<<"enter the value that to be added to the sorted linked list=";
  cin>>value;
  hd=sorted_insert(hd,value);

  while(hd!=NULL){
    cout<<hd->d<<"->";
    hd=hd->n;
  }
  cout<<"NULL";
  return 0;
}