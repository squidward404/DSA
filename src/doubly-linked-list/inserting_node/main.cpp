#include<iostream>
using namespace std;
struct Student{
char name[30];
int age;
float gpa;
Student *next; 
Student *prev;
};
Student* start=NULL;
void insert_beg(Student *p);
void insert_end(Student *p);
void insert_mid(int n,Student *p);
void print_forward();
void print_backward();
int main(){
int choice;
do{
cout<<"\n1.Insert a node at the beginning.\n";
cout<<"2.Insert a node at the end.\n";
cout<<"3.Insert at the middle. \n";
cout<<"4.Print forward.\n";
cout<<"5.Print backward.\n";
cout<<"6.Exit.\n";
cout<<"@ What to do: ";
cin>>choice;
switch(choice){
    case 1:{
    Student *p=new Student; 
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
    case 2:{
    Student *p=new Student;
    cout<<"Enter name of the student: ";
    cin>>ws;
    cin.get(p->name,30);
    cout<<"Enter the age of the student: ";
    cin>>p->age;
    cout<<"Enter the GPA of the student: ";
    cin>>p->gpa;
    insert_end(p);
    }
    break;
    case 3:{
    Student *p=new Student;
    cout<<"Enter name of the student: ";
    cin>>ws;
    cin.get(p->name,30);
    cout<<"Enter the age of the student: ";
    cin>>p->age;
    cout<<"Enter the GPA of the student";
    cin>>p->gpa;
    cout<<"Which node do you want to insert after: ";
    int n;
    cin>>n;
    insert_mid(n,p);
    }
    break;
    case 4:
    print_forward();
    break;
    case 5:
    print_backward();
    break;
    case 6:
    cout<<"BYE.";
    break;
    default:
    cout<<"Wrong choice.Try again!";
    break;
}
}while(choice!=6);
}
void insert_beg(Student *p){
    if(start==NULL){
        p->next=NULL;
        p->prev=NULL;
        start=p;
    cout<<"Node inserted at the beginning";
        return ;
    }
p->next=start;
p->prev=NULL;
start->prev=p;
start=p;
cout<<"Node inserted at the beginning";
}
void insert_end(Student *p){
    if(start==NULL){
        cout<<"List is Empty!\n";
        insert_beg(p);
        return;
    }
    Student*temp=start;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    p->next=NULL;
    p->prev=temp;
    temp->next=p;
    cout<<"Node inserted at the end";
}
void insert_mid(int n,Student *p){
if(start==NULL){
    cout<<"List is empty!Try inserting nodes.";
    return;
}
if(start->next==NULL){
    insert_end(p);
    return;
}
Student*temp=start;
for(int i=0;i<n-1;++i){
    if(temp==NULL){
        cout<<"Less than "<<n<<" nodes.Insert more nodes.";
        return;
    }
    temp=temp->next;
}
p->next=temp->next;
p->prev=temp;
temp->next=p;
temp=temp->next;
temp->prev=p;
cout<<"Node inserted";

}
void print_forward(){
if(start==NULL){
    cout<<"List is empty!Try inserting nodes.";
    return;
}
Student* temp=start;
while(temp!=NULL){
   cout<<"----------------------\n";
   cout<<"Name: "<<temp->name<<"\n";
   cout<<"AGE: "<<temp->age<<"\n";
   cout<<"GPA: "<<temp->gpa<<"\n";
   cout<<"----------------------\n";
    temp=temp->next;
}

}
void print_backward(){
    if(start==NULL){
    cout<<"List is empty!Try inserting nodes.";
    return;
}
Student* temp=start;
while(temp->next!=NULL){
    temp=temp->next;
}
while(temp!=NULL){
   cout<<"----------------------\n";
   cout<<"Name: "<<temp->name<<"\n";
   cout<<"AGE: "<<temp->age<<"\n";
   cout<<"GPA: "<<temp->gpa<<"\n";
   cout<<"----------------------\n";
    temp=temp->prev; 
}

}
