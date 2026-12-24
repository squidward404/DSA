// added comments for clarity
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
void deleteBstCpyRight(Node* &RNP,int x);
void deleteMergeLft(Node *&RNP,int x);
void deleteMergeRight(Node *&RNP,int x);
void inorder(Node *RNP);
void preorder(Node *RNP);
void postorder(Node *RNP);
Node* findMin(Node* RNP);
Node* findMax(Node* RNP);
Node* searchNode(Node* RNP,int x);
int findSize(Node*RNP);
int findHeight(Node*RNP);
int findLevel(Node*RNP,int x);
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
      deleteBstCpyRight(RNP,x);
      break; 
      case 'c':
      deleteMergeLft(RNP,x);
      break; 
      case 'd':
      deleteMergeRight(RNP,x);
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
    case 3:{
    if(RNP==NULL){
        cout<<"Tree is empty!";
        break;
    }
    do{
    cout<<"\na.In order traversal\n";
    cout<<"b.Pre order traversal\n";
    cout<<"c.Post order traversal\n";
    cout<<"d.Return to Main Menu\n";
    cout<<"@ What to do: ";
    cin>>choice3;
    switch(choice3){
      case 'a':
      inorder(RNP);
      break;  
      case 'b':
      preorder(RNP);
      break; 
      case 'c':
      postorder(RNP);
      break; 
      case 'd':
      break; 
      default:
      cout<<"Wrong choice!";
      break;
    }
    }while(choice3!='d');
    }
    break;
    case 4:{
    Node*min,*max;
    min=findMin(RNP);
    max=findMax(RNP);
        if(min==NULL||max==NULL){
         cout<<"Empty tree!";
         break;
        }
    cout<<"Min: "<<min->num<<"\n";
    cout<<"Max: "<<max->num<<"\n";
    }
    break;
    case 5:{
    cout<<"Enter a value: ";
    int x;
    cin>>x;
    Node*value=searchNode(RNP,x);
    if(value==NULL){
        cout<<"Node not found!";
        break;
    }
    cout<<"Node: "<<value->num;
    }
    break;
    case 6:{
    cout<<"Size: "<<findSize(RNP)<<"\n";
    cout<<"Height: "<<findHeight(RNP)<<"\n";
    cout<<"Enter node: ";
    int x;
    cin>>x;
    int level=findLevel(RNP,x);
    if(level==0){
        cout<<"Node not found\n";
        break;
    }
    cout<<"Level: "<<level;
    }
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
if(RNP->num>x){ // go left
     deleteBstCpyLft(RNP->leftchild,x);
}else if(RNP->num<x){ // go right
    deleteBstCpyLft(RNP->rightchild,x);
}else{ // found
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){ // leaf
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ // only leftchild
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ // only rightchild
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ // both right and left children
    Node *PDNP=DNP;
    DNP=DNP->leftchild;
    while(DNP->rightchild!=NULL){ // rightmost node
        PDNP=DNP;
        DNP=DNP->rightchild;
    }
    RNP->num=DNP->num;
    if(PDNP==RNP){ // if the loop never executes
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
if(RNP->num>x){ // go left
     deleteBstCpyRight(RNP->leftchild,x);
}else if(RNP->num<x){ // go right
    deleteBstCpyRight(RNP->rightchild,x);
}else{ // found
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){ // leaf
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ // only leftchild
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ // only rightchild
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ // both right and left children
    Node*PDNP=RNP;
    DNP=DNP->rightchild;
    while(DNP->leftchild!=NULL){ // leftmost node
        PDNP=DNP;
        DNP=DNP->leftchild;
    }
    RNP->num=DNP->num;
    if(PDNP==RNP){ // if the loop never executes
    PDNP->rightchild=DNP->rightchild;
    }else{
        PDNP->leftchild=DNP->rightchild;
    }
    delete DNP;
    }
}
}

void deleteMergeLft(Node *&RNP,int x){
if(RNP==NULL){
    cout<<"Node not found!";
    return ;
}
Node *DNP=RNP;
if(RNP->num>x){ // go left
     deleteMergeLft(RNP->leftchild,x);
}else if(RNP->num<x){ // go right
    deleteMergeLft(RNP->rightchild,x);
}else{ // found
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){ // leaf
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ // only leftchild
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ // only rightchild
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ // both right and left children
    Node *temp=RNP;
    temp=temp->leftchild;
    while(temp->rightchild!=NULL){ // largest to the left(rightmost)
        temp=temp->rightchild;
    }
    temp->rightchild=DNP->rightchild;
    RNP=DNP->leftchild;
    delete DNP;
    }
}
}

void deleteMergeRight(Node *&RNP,int x){
 if(RNP==NULL){
    cout<<"Node not found!";
    return ;
}
Node *DNP=RNP;
if(RNP->num>x){ // go left
     deleteMergeRight(RNP->leftchild,x);
}else if(RNP->num<x){ // go right
    deleteMergeRight(RNP->rightchild,x);
}else{ // found
    if(DNP->leftchild==NULL && DNP->rightchild==NULL){ // leaf
    RNP=NULL;
    delete DNP;
    return ;
    }else if(DNP->leftchild!=NULL &&  DNP->rightchild==NULL){ // only leftchild
      RNP=RNP->leftchild;
      delete DNP;
      return ;
    }
    else if(DNP->rightchild!=NULL && DNP->leftchild==NULL){ // only rightchild
      RNP=RNP->rightchild;
      delete DNP;
      return ;
    }
    else{ // both right and left children
    Node *temp=RNP;
    temp=temp->rightchild;
    while(temp->leftchild!=NULL){ // smallest to the right(leftmost)
        temp=temp->leftchild;
    }
    temp->leftchild=DNP->leftchild;
    RNP=DNP->rightchild;
    delete DNP;
    }
}   
}

void inorder(Node *RNP){
    if(RNP==NULL){
        return ;
    }
    inorder(RNP->leftchild);
    cout<<RNP->num<<" ";
    inorder(RNP->rightchild);
}

void preorder(Node *RNP){
    if(RNP==NULL){
        return;
    }
    cout<<RNP->num<<" ";
    preorder(RNP->leftchild);
    preorder(RNP->rightchild);
}

void postorder(Node *RNP){
    if(RNP==NULL){
        return ;
    }
    postorder(RNP->leftchild);
    postorder(RNP->rightchild);
    cout<<RNP->num<<" ";
}

Node* findMin(Node* RNP){
    if(RNP==NULL){
    return NULL;
    }
    Node* temp=RNP;
    while(temp->leftchild!=NULL){
        temp=temp->leftchild;
    }
    return temp;
}

Node* findMax(Node *RNP){
    if(RNP==NULL){
    return NULL;
    }
    Node *temp=RNP;
    while(temp->rightchild!=NULL){
        temp=temp->rightchild;
    }
    return temp;
}

Node* searchNode(Node* RNP,int x){
    if(RNP==NULL){
        return NULL;
    }
    Node*temp=RNP;
    if(temp->num>x){
        return searchNode(temp->leftchild,x);
    }
    else if(temp->num<x){
        return searchNode(temp->rightchild,x);
    }else{ // found
        return temp;
    }
}

int findSize(Node*RNP){
 if(RNP==NULL){
        return 0;
    }
    return 1+findSize(RNP->leftchild)+findSize(RNP->rightchild);
}

int findHeight(Node*RNP){
if(RNP==NULL){
    return 0;
}
int leftheight=findHeight(RNP->leftchild);
int rightheight=findHeight(RNP->rightchild);
if(leftheight>rightheight){
    return 1+leftheight;
}else{
    return 1+rightheight;
}
}

int findLevel(Node* RNP,int x){
    int level=1;
    while(RNP!=NULL){
    if(RNP->num==x){
    return level;
    }
    if(x<RNP->num){
    RNP=RNP->leftchild;
    }
    else{
    RNP=RNP->rightchild;
    }
    level++;
    }

    return 0;
}
