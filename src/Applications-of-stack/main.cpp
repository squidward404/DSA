#include<iostream>
#include<cstring>
#include "tobinary.h"
#include"postfix.h"
using namespace std;
void stringReverse(char original[],char reversed[]);
void checkPalendrome(char original[],char reversed[]);

const char Max_stack=100;
char original[Max_stack];
char reversed[Max_stack];
char stack[Max_stack];
int top=-1;

int main(){
int choice;
do{
cout<<"\n1.Reverse String and check palindrome\n2.Convert decimal to binary\n3.Postfix evaluation\n4.Exit\n\n@What to do: ";
cin>>choice;
cin.ignore();
switch(choice){
    case 1:
    cout<<"Enter a string: ";
    cin.getline(original,Max_stack);
    stringReverse(original,reversed);
    checkPalendrome(original,reversed);
    break;
    case 2:
    decimalToBinary();
    break;
    case 3:
    postfix();
    break;
    case 4:
    cout<<"BYE!";
    break;
    default:
    cout<<"Wrong choice!Try again.";
    break;
}
}while(choice!=4);
}
void stringReverse(char original[],char reversed[]){
   int i=0;
   while(original[i]!='\0'){
    ++top;
    stack[top]=original[i];
    ++i;
   }
   i=0;
   while(top!=-1){
    reversed[i]=stack[top];
    --top;
    cout<<reversed[i];
    ++i;
   }
   reversed[i]='\0';
}
void checkPalendrome(char original[],char reversed[]){
   if(strcmp(original,reversed)==0){
    cout<<"\nPalindrome.";
    return ;
   }
   cout<<"\nNot palindrome!";
}