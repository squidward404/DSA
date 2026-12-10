#include<iostream>
using namespace std;
class stack{
    private:
    static constexpr int Max_stack=5;
    int arr[Max_stack];
    int top=-1;
    
    public:
    bool isEmpty(){
    return top==-1;
    }
    bool isFull(){
        return top==Max_stack-1;
    }
    void push(int num){
        if(isFull()){
          cout<<"Stack Overflow!";
          return ;
        }
        top++;
        arr[top]=num;
        cout<<"Pushed to the stack.";
    }
    void pop(){
        if(isEmpty()){
            cout<<"Stack underflow!";
            return ;
        }
        cout<<"Top of the stack: "<<arr[top];
        top --;
    }
    void peek(){
        if(isEmpty()){
            cout<<"Stack underflow!";
            return ;
        }
        cout<<"Top of the stack: "<<arr[top];
    }
    int getSize(){
        return top+1;
    }
    void display(){
        if(isEmpty()){
            cout<<"Stack is empty!";
            return ;
        }
        for(int i=top;i>=0;--i){
            cout<<"| "<<arr[i]<<" | \n";
        }
    }
};
int main(){
int choice;
stack s;
do{
    cout<<"\n1.PUSH\n2.POP\n3.PEEK\n4.Display\n5.Size\n6.Exit\n@.What to do: ";
    cin>>choice;
    switch(choice){
        case 1:
        cout<<"Enter a number to push: ";
        int num;
        cin>>num;
        s.push(num);
        break;
        case 2:
        s.pop();
        break;
        case 3:
        s.peek();
        break;
        case 4:
        s.display();
        break;
        case 5:
        cout<<"Size of the stack: "<<s.getSize();
        break;
        case 6:
        cout<<"BYE!";
        break;
    }
}while(choice!=6);
}