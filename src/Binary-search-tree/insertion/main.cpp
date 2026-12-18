#include<iostream>
using namespace std;
struct node{
    int num;
    node*leftchild;
    node*rightchild;
};
node *root=NULL;
void insert(node*p,int num);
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
        node*p=new node;
        cout<<"Enter node value: ";
        cin>>num;
        insert(p,num);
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
void insert(node*p,int num){
if(root==NULL){
p->leftchild=NULL;
p->rightchild=NULL;
root=p;
cout<<"Root node inserted! ";
return ;
}
}