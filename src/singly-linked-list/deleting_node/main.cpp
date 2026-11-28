#include<iostream>
using namespace std;
struct Student{
char name[30];
int age;
float gpa;
Student *next; 
};
Student *start=NULL;
void insert_beg(Student*p);
void delete_first();
void delete_last();
void delete_mid(int n);
void print_nodes();
int main(){
    int choice;
do{
cout<<"\n1.Insert a node at the beginning.\n";
cout<<"2.delete the first node.\n";
cout<<"3.delete the last node.\n";
cout<<"4.delete intermidiate node. \n";
cout<<"5.Print nodes.\n";
cout<<"6.Exit.\n";
cout<<"@ What to do: ";
cin>>choice;
switch(choice){
    case 1:{
    Student *p=new Student; //create the first node but nothing points to it yet
    cout<<"Enter name of the student: ";
    cin>>ws;
    cin.get(p->name,30);
    cout<<"Enter the age of the student: ";
    cin>>p->age;
    cout<<"Enter the GPA of the student: ";
    cin>>p->gpa;
    insert_beg(p);
    }
    break;
    case 2:
    delete_first();
    break;
    case 3:
    delete_last();
    break;
    case 4:
    int n;
    cout<<"Enter the node to delete: ";
    cin>>n;
    delete_mid(n);
    break;
    case 5:
    print_nodes();
    break;
    case 6:
    cout<<"BYE";
    break;
    default:
    cout<<"Wrong choice.Try again!";
    break;
}
}while(choice!=6);
}
void insert_beg(Student *p){
Student *temp; 
if(start==NULL){ 
start=p;
p->next=NULL;
cout<<"Node inserted at the beginning";
}else{
  temp=start;
  start=p; 
  p->next=temp; 
  cout<<"Node inserted at the beginning";
}
cout<<endl;
}
void delete_first(){
if(start==NULL){
    cout<<"Error! List is empty.Try inserting nodes.";
    return;
}
Student *temp=start;
start=temp->next; //jump over the first node
delete temp; //remove the first node
cout<<"Node deleted!";
}
void delete_last(){
if(start==NULL){
cout<<"Error! List is empty.Try inserting nodes.";
    return;
}
Student*temp=start;
if(start->next==NULL){
  start=NULL;
  delete temp;
  cout<<"Node deleted!";
  return;
}
while(temp->next->next!=NULL){
  temp=temp->next;
}
Student *temp2=temp->next; //second pointer to the node being deleted
temp->next=NULL;
delete temp2;
cout<<"Node deleted!";
}
void delete_mid(int n){
if(start==NULL){
cout<<"Error! List is empty.Try inserting nodes.";
    return;
}
  Student* temp=start;
if(start->next==NULL){
delete_first();
return ;
}
for(int i=0;i<n-2;++i){
  if(temp==NULL){
  cout<<"Node not found!";
  return ;
  }
  temp=temp->next;
}
Student *temp2=temp->next;
temp->next=temp2->next;
delete temp2;
}
void print_nodes(){
  Student *temp=start;
  if(start==NULL){
    cout<<"List is empty.Try inserting nodes!";
    return;
  }
  while(temp!=NULL){
   cout<<"----------------------\n";
   cout<<"Name: "<<temp->name<<"\n";
   cout<<"AGE: "<<temp->age<<"\n";
   cout<<"GPA: "<<temp->gpa<<"\n";
   cout<<"----------------------\n";
   temp=temp->next;
  }
  cout<<endl;
}
