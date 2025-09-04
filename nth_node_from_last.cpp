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

void nth_node_from_last(nd* hd,int n){
  if(hd==NULL){
    cout<<"NULL";
    return;
  }
  nd* first=hd;
  int c=1;
  while(c<=n ){
       if(first==NULL){
        cout<<"exceeds the length , enter the valid position";
        return;
       }
       first=first->n;
       c++;
  }
  nd*second = hd;
  while(first!=NULL){
    first=first->n;
    second =second->n;
  }
  cout<<second->d;
  return;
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
  cout<<"enter node from last = ";
  cin>>n;
  nth_node_from_last(hd,n);
  return 0;
}