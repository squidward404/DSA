#include<iostream>
using namespace std;
struct Stack{
    int digit;
    Stack*next;
};
void decimalToBinary(){
    Stack*top=NULL;
    cout<<"Enter a decimal: ";
    int decimal;
    cin>>decimal;
    if(decimal<0){
        cout<<"Enter a non negative number! ";
        return ;
    }
    if(decimal==0){
        cout<<"Binary: 0";
        return ;
    }
    while(decimal>0){
        Stack*p=new Stack;
        p->digit=decimal%2;
        p->next=top;
        top=p;
        decimal/=2;
    }
    cout<<"Binary: ";
    while(top!=NULL){
        Stack*temp=top;
        cout<<temp->digit;
        top=top->next;
        delete temp; 
    }
}