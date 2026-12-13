#include<iostream>
using namespace std;
void push (int Stack[],int &top,int Max_stack,int num);
int pop(int Stack[],int &top);
void postfix(){
const int Max_stack=30;
int Stack[Max_stack];
int top=-1;
char expression[Max_stack];
cout<<"Enter the postfix expression: ";
cin>>expression;
int i=0;
while(expression[i]!='\0'){
if(expression[i]=='+'||expression[i]=='-'||expression[i]=='*'||expression[i]=='/'){
switch(expression[i]){
    case '+':{
        int val1,val2,result;
        val1=pop(Stack,top);
        if(val1==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        val2=pop(Stack,top);
        if(val2==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        result=val2+val1;
        push(Stack,top,Max_stack,result); 
    }
    break;
    case '-':{
        int val1,val2,result;
        val1=pop(Stack,top);
        if(val1==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        val2=pop(Stack,top);
        if(val2==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        result=val2-val1;
        push(Stack,top,Max_stack,result); 
    }
    break;
    case '*':{
      int val1,val2,result;
        val1=pop(Stack,top);
        if(val1==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        val2=pop(Stack,top);
        if(val2==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        result=val2*val1;
        push(Stack,top,Max_stack,result); 
    }
    break;
    case '/':{
        int val1,val2,result;
        val1=pop(Stack,top);
        if(val1==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        val2=pop(Stack,top);
        if(val2==-1){
            cout<<"Stack Underflow!\n";
            return ;
        }
        if(val1==0){
            cout<<"Error division by zero!";
            return ;
        }
        result=val2/val1;
        push(Stack,top,Max_stack,result); 
    }
    break;
}
}else{
    int value=expression[i]-'0';
   push(Stack,top,Max_stack,value); 
}
++i;
}
if(top != 0){
    cout<<"Invalid postfix expression!";
    return;
}
cout<<"Result: "<<pop(Stack,top);
}
void push (int Stack[],int &top,int Max_stack,int num){
if(top==Max_stack-1){
    cout<<"Stack Overflow!";
    return ;
}
top++;
Stack[top]=num;
}
int pop(int Stack[],int &top){
if(top==-1){
return -1;
}
int value=Stack[top];
top--;
return value;
}
