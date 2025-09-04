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

nd* reverse(nd*hd){
  if(hd==NULL || hd->n==NULL){
    return hd;
  }
  nd* prev=NULL;
  nd*curr=hd;
  while(curr!=NULL){
    nd* temp=curr->n;
    curr->n=prev;
    prev=curr;
    curr=temp;
  }
  return prev;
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
  hd=reverse(hd);
  while(hd!=NULL){
    cout<<hd->d<<"->";
    hd=hd->n;
  }
  cout<<"NULL";
  return 0;
}