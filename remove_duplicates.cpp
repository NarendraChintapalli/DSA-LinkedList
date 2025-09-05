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

nd* remove_duplicates(nd*hd){
  if(hd==NULL || hd->n==NULL){
    return hd;
  }
  nd*curr=hd;
  while(curr->n!=NULL){
    if(curr->d!=curr->n->d){
      curr=curr->n;
    }
    else{
      nd*temp=curr->n;
      curr->n=curr->n->n;
      delete temp;
    }
  }
  return hd;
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
  int n;
  hd=remove_duplicates(hd);
  while(hd!=NULL){
    cout<<hd->d<<"->";
    hd=hd->n;
  }
  cout<<"NULL";
  return 0;
}