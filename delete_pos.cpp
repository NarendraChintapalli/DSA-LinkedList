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
  nd *newnode = new nd(x);
  if(hd==NULL){
    return newnode;
  }

  nd*cr=hd;
  while(cr->nx!=NULL){
    cr=cr->nx;
  }
  cr->nx=newnode;

  return hd;
}

nd * delete_pos(nd *hd,int k){
  if(hd==NULL){
    cout<<"linked list is empty";
    return hd;
  }
  nd*tp=hd;
  if(tp->d==k){
    tp=tp->nx;
    delete hd;
    return tp;
  }
  while(tp->nx!=NULL ){
    if(tp->nx->d == k){
      nd *t2 = tp->nx;
      tp->nx=tp->nx->nx;
      delete t2;
      return hd;

    }
    tp=tp->nx;
  }
  cout<<"not present";
  return hd;
}
int main(){
  int nodes;
  cout<<"enter the no of nodes=";
  cin>>nodes;
  nd *hd=NULL;
  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter node"<<i+1<<"=";
    cin>>x;
    hd=insert(hd,x);
  }
  int a;
  cout<<"enter the num for delete=";
  cin>>a;
  hd=delete_pos(hd,a);
  while(hd!=NULL){
    cout<<hd->d<<"->";
    hd=hd->nx;
  }
  cout<<"NULL";
  return 0;
}