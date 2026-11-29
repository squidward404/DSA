#include<iostream>
#include<cstring>
using namespace std;
struct Student{
char name[30];
int age;
int id;
Student *next; 
Student *prev;
};
Student *start=NULL;
void insert_beg(Student*p);
void search_byid(int sid);
void search_byname(char name[]);
void print_forward();
int main(){
    int choice;
do{
cout<<"\n1.Insert a node at the beginning.\n";
cout<<"2.Search by id.\n";
cout<<"3.Search by name.\n";
cout<<"4.Display.\n";
cout<<"5.Exit.\n";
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
    cout<<"Enter ID of the student: ";
    cin>>p->id;
    insert_beg(p);
    }
    break;
    case 2:
    cout<<"Inter the id you want to search: ";
    int sid;
    cin>>sid;
    search_byid(sid);
    break;
    case 3:
    cout<<"Enter the name to search: ";
    char sname[30];
    cin>>ws;
    cin.get(sname,30);
    search_byname(sname);
    break;
    case 4:
    print_forward();
    break;
    case 5:
    cout<<"BYE";
    break;
    default:
    cout<<"Wrong choice.Try again!";
    break;
}
}while(choice!=5);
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
void search_byid(int sid){
     if(start==NULL){
        cout<<"Error! List is empty.Try inserting nodes.";
        return;
    }
    Student*temp=start;
    while(temp!=NULL){
        if(temp->id==sid){
            cout<<"Found\n";
            cout<<"----------------------\n";
            cout<<"Name: "<<temp->name<<"\n";
            cout<<"AGE: "<<temp->age<<"\n";
            cout<<"ID: "<<temp->id<<"\n";
            cout<<"----------------------\n";
            return;
        }
        temp=temp->next;
    }
    cout<<"No student found!";
}
void search_byname(char sname[]){
 if(start==NULL){
        cout<<"Error! List is empty.Try inserting nodes.";
        return;
    }
    Student*temp=start;
    bool found=false;
    while(temp!=NULL){
        if(strcmp(temp->name,sname)==0){
         cout<<"\nFound\n";
            cout<<"----------------------\n";
            cout<<"Name: "<<temp->name<<"\n";
            cout<<"AGE: "<<temp->age<<"\n";
            cout<<"ID: "<<temp->id<<"\n";
            cout<<"----------------------\n";
            found=true;
        }
        temp=temp->next;
    }
    if(!found){
      cout<<"No student found!";  
    }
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
   cout<<"ID: "<<temp->id<<"\n";
   cout<<"----------------------\n";
    temp=temp->next;
}

}
