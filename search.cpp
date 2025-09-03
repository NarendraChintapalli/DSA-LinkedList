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
  nd* newnode=new nd(x);
  if(hd==NULL){
     return newnode;
  }

  nd* cur=hd;

  while(cur->nx!=NULL){
    cur=cur->nx;
  }
  cur->nx=newnode;
  return hd;
}

int search(nd *hd,int k){
  if(hd==NULL){
    return -1;
  }
  nd *cr=hd;
  int pos=0;
  while(cr!=NULL){
    pos++;
    if(cr->d == k){
      return pos;
    }
    cr=cr->nx;
  }
  return -1;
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
  cout<<"enter the num for serach=";
  cin>>a;

  auto res=search(hd,a);
  if(res>0){
    cout<<a<<" is present at position ="<<res;
  }
  else{
    cout<<a<<" is not present";
  }
  return 0;
}