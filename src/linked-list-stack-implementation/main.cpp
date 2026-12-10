#include<iostream>
using namespace std;
struct stack{
    char letter;
    stack*next;
};
stack*top=NULL;
bool isEmpty();
void push();
int pop();
int peek();
void display();
int getSize();
int main(){
    int choice;
    do{
    cout<<"\n1.PUSH\n2.POP\n3.PEEK\n4.Display\n5.Size\n6.Exit\n@.What to do: ";
    cin>>choice;
    switch(choice){
        case 1:
        push();
        break;
        case 2:
        if(pop()==-1){
            cout<<"Stack underflow!";
        }else{
            cout<<"Top of the stack: "<<(char)pop();
            stack*temp=top;
            top=top->next;
            delete temp;
        }
        break;
        case 3:
        if(pop()==-1){
            cout<<"Stack underflow!";
        }else{
            cout<<"Top of the stack: "<<(char)peek();
        }
        break;
        case 4:
        display();
        break;
        case 5:
        if(getSize()==-1){
        cout<<"Empty stack!";
        }else{
            cout<<"Size of the stack: "<<getSize();
        }
        break;
        case 6:
        cout<<"BYE!";
        break;
    }
    }while(choice!=6);
}
bool isEmpty(){
    return top==NULL;
}
void push(){
    stack*p=new stack;
    cout<<"Enter a letter to push: ";
    char letter;
    cin>>p->letter;
    p->next=top;
    top=p;
    cout<<"Pushed to the stack."; 
}
int pop(){
    if(isEmpty()){
            return -1;
        }
        return top->letter;
}
int peek(){
    if(isEmpty()){
            return -1;
        }
        return top->letter;
}
void display(){
    if(isEmpty()){
    cout<<"Empty stack!";
    return ;
    }
    stack*temp=top;
    while(temp!=NULL){
        cout<<"| "<<temp->letter<<" |\n";
        temp=temp->next;
    }
    temp=NULL;
    delete temp;
}
int getSize(){
    if(isEmpty()){
        return -1;
    }
    stack*temp=top;
    int size=0;
    while(temp!=NULL){
     ++size;
     temp=temp->next;
    }
    temp=NULL;
    delete temp;
    return size;
}