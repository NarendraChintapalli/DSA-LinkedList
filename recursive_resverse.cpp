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

nd * reverse_recursive(nd*hd){
  if(hd==NULL || hd->n == NULL){
    return hd;
  }
  nd *rest_head=reverse_recursive(hd->n);
  nd* rest_tail = hd->n;
  rest_tail->n=hd;
  hd->n=NULL;

  return rest_head;
}

nd* reverse(nd*curr,nd*prev){
  if(curr==NULL){
      return prev;
  }
  nd*temp=curr->n;
  curr->n=prev;
  return reverse(temp,curr);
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

  hd=reverse_recursive(hd);//method 1

  nd*curr = hd;
  while(curr!=NULL){
    cout<<curr->d<<"->";
    curr=curr->n;
  }

  cout<<"NULL"<<endl;

  nd*prev=NULL;
  prev=reverse(hd,prev);//method 2
  while(prev!=NULL){
    cout<<prev->d<<"->";
    prev=prev->n;
  }
  cout<<"NULL";
  return 0;
}