#include<bits/stdc++.h>
using namespace std;

struct nd{
  int d;
  nd *nx;
  nd(int x){
    d=x;
    nx=NULL;
  }
};

nd * insert(nd *hd,int x){
  
  nd *newnode =new nd(x);
  if(hd==NULL){
    return newnode;
  }
 

  nd *cur = hd;
  
  while(cur->nx!=NULL){
    cur=cur->nx;
  }
  cur->nx=newnode;

  return hd;
}

void printList(nd *hd){
  if(hd==NULL){
    cout<<"NULL";
    return;
  }
  if(hd!=NULL){
    cout<<hd->d<<"->";
  }
  printList(hd->nx);
}

int main(){
  int nodes;
  cout<<"enter the no of nodes=";
  cin>>nodes;
  nd *hd=NULL;

  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter the node"<<i+1<<"=";
    cin>>x;
    hd=insert(hd,x);
  }
  printList(hd);

  return 0;
}