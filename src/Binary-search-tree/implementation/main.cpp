#include<iostream>
using namespace std;
struct node{
    int num;
    node*leftchild;
    node*rightchild;
};
node *root=NULL;
node* insert(node*root,int num);
int main(){
    int choice,num;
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
        case 1 :
        cout<<"Enter node value: ";
        cin>>num;
        root=insert(root,num);
        break;
        case 2 :
        break;
        case 3 :
        break;
        case 4 :
        break;
        case 5 :
        break;
        case 6 :
        cout<<"BYE!";
        break;
        default:
        cout<<"Entered wrong choice!";
        break;
       }
    }while(choice!=6);
}
node* insert(node*root,int num){
if(root==NULL){
    node*p=new node;
    p->num=num;
    p->leftchild=NULL;
    p->rightchild=NULL;
    return p;
}
if(num>root->num){
    root->rightchild=insert(root->rightchild,num);
}
else if(num<root->num){
   root->leftchild=insert(root->leftchild,num);
}
else{
cout<<"No duplicate values allowed!";
}
return root;
}