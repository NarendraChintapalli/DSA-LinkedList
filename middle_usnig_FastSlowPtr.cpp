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

int middle_FSP(nd*h){
  if(h==NULL){
    cout<<"NULL";
    return 0;
  }
  nd*slow=h;
  nd*fast=h;
  while(fast!=NULL && fast->n!=NULL){
    slow=slow->n;
    fast=fast->n->n;
  }
  cout<<slow->d;
  return 0;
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
  middle_FSP(hd);
  return 0;
}