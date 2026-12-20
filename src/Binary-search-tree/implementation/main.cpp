#include<iostream>
using namespace std;
struct Node{
    int num;
    Node *leftchild;
    Node *rightchild;
};
Node*RNP=NULL;
Node *NNP;
void insertBST(Node *&RNP,Node *NNP);
void deleteBstCpyLft(Node*&RNP,int x);
int main(){
int choice1;
char choice2,choice3;
do{
cout<<"\n1.Insert a node.\n";
cout<<"2.Delete node.\n";
cout<<"3.Traverse\n";
cout<<"4.Find max and min\n";
cout<<"5.Search for a node\n";
cout<<"6.Find size,height and level for the tree\n";
cout<<"7.Exit\n";
cout<<"@ What to do:";
cin>>choice1;
switch(choice1){
    case 1:{
    cout<<"Enter a number to insert: ";
    int num;
    cin>>num;
    Node*p=new Node;
    p->num=num;
    p->leftchild=NULL;
    p->rightchild=NULL;
    NNP=p;
    insertBST(RNP,NNP);
    }
    break;
    case 2:{
        cout<<"Enter the number to delete: ";
        int x;
        cin>>x;
    do{
    cout<<"\na.By Copy-largest from left\n";
    cout<<"b.By Copy-smallest from right\n";
    cout<<"c.By Merge-largest from left\n";
    cout<<"d.By Merge-smallest from right\n";
    cout<<"e.Return to Main Menu\n";
    cout<<"@ What to do: ";
    cin>>choice2;
    switch(choice2){
      case 'a':
      deleteBstCpyLft(RNP,x);
      break;  
      case 'b':
      break; 
      case 'c':
      break; 
      case 'd':
      break; 
      case 'e':
      break; 
      default:
      cout<<"Wrong choice!";
      break;
    }
    }while(choice2!='e');
    }
    break;
    case 3:
    break;
    case 4:
    break;
    case 5:
    break;
    case 6:
    break;
    case 7:
    cout<<"BYE!";
    break;
    default:
    cout<<"Wrong choice!";
    break;
}
}while(choice1!=7);
}
void insertBST(Node*&RNP,Node*NNP){
    Node*temp=RNP;
if(RNP==NULL){
RNP=NNP;
return ;
}
int inserted=0;
while(inserted==0){
if(temp->num<NNP->num){
      if(temp->rightchild==NULL){
    temp->rightchild=NNP;
    inserted=1;
      }else{
temp=temp->rightchild;
      }
}else if(temp->num>NNP->num){
    if(temp->leftchild==NULL){
        temp->leftchild=NNP;
        inserted=1;
    }else{
        temp=temp->leftchild;
    }
}else{
    cout<<"Duplicate values not allowed!";
    delete NNP;
    inserted =1;
}
}
}
void deleteBstCpyLft(Node*&RNP,int x){
if(RNP==NULL){
    cout<<"Node not found!";
    return ;
}
Node *DNP=RNP;
if(RNP->num>x){ 
     deleteBstCpyLft(RNP->leftchild,x);
}else if(RNP->num<x){ 
    deleteBstCpyLft(RNP->rightchild,x);
}else{ 
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){ 
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ 
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ 
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ 
    Node *PDNP=DNP;
    DNP=DNP->leftchild;
    while(DNP->rightchild!=NULL){ 
        PDNP=DNP;
        DNP=DNP->rightchild;
    }
    RNP->num=DNP->num;
    if(PDNP==RNP){ 
    PDNP->leftchild=DNP->leftchild;
    }else{
    PDNP->rightchild=DNP->leftchild;
    }
    delete DNP;
    }
}
}
void deleteBstCpyRight(Node*&RNP,int x){
if(RNP==NULL){
    cout<<"Node not found!";
    return ;
}
Node *DNP=RNP;
if(RNP->num>x){ 
     deleteBstCpyLft(RNP->leftchild,x);
}else if(RNP->num<x){ 
    deleteBstCpyLft(RNP->rightchild,x);
}else{
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ 
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ 
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ 
      
    }
}
}
