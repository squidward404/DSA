#include<iostream>
using namespace std;
struct Node{
    int num;
    Node*rightchild;
    Node*leftchild;
};
Node*RNP=NULL;
Node*NNP;
void insertBST(Node*&RNP,Node*NNP);
int main(){
int choice;
do{
cout<<"\n1.Insert a node.\n";
       cout<<"2.Delete a node.\n";
       cout<<"3.Search for a node. \n";
       cout<<"4.Traverse.\n";
       cout<<"5.\n";
       cout<<"6.Exit.\n";
       cout<<"@ What to do: ";
       cin>>choice; 
       switch(choice){
        case 1:
        Node*p=new Node;
        cout<<"Enter a number to insert: ";
        int num;
        cin>>num;
        p->num=num;
        p->leftchild=NULL;
        p->rightchild=NULL;
        NNP=p;
        insertBST(RNP,NNP);
        break;
        case 2:
        break;
        case 3:
        break;
        case 4:
        break;
        case 5:
        break;
        case 6:
        break;
       }
}while(choice!=6);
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
