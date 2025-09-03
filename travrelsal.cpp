#include<bits/stdc++.h>
using namespace std;


struct node{
  int dt;
  node *nx;
  node(int x){
    dt=x;
    nx=NULL;
  }
};

void traverse(node *hd){
  node *cur =hd;
  while(cur!=NULL){
    cout<<cur->dt<<" ";
    cur=cur->nx;
  }
}





int main(){
  node *hd=new node(1);
  node *t1=new node(2);
  hd->nx=t1;
  hd->nx->nx=new node(3);
  t1->nx->nx=new node(4);

  traverse(hd);
  return 0;
}