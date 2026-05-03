#include <stdio.h>
#include <stdlib.h>
#define MAX 10
int pop();
void Peek();
void isEmpty();
void isFull();
void push();

int ar[MAX];
int top=-1;int ele;
int main() {
    int choice;
    while(1){
        printf("\nEnter your choice \t");
        printf("\n1->Push \t");
        printf("\n2->Pop \t");
        printf("\n3->Is stack empty? \t");
        printf("\n4->Is stack full?\t");
        printf("\n5->Print the top element\t");
        printf("\n6->Quit\n");
        scanf("%d",&choice);

      switch(choice){
        case 1:
        printf("\nEnter value to insert\n");
        int value;
        scanf("%d",&value);
        push(value);
        break;
      
      case 2:
      
       ele=pop();
      printf("Popped :%d\t",ele);
      break;
       case 3:
      isEmpty();
      break;
      case 4:
      isFull();
      break;
      case 5:
      Peek();
      break;
      case 6:
      exit(0);
      break;

    }
}
    return 0;
}

void Peek(){
    if(top==-1){
        printf("stack is empty\n");
    }else{
        printf("%d\n",ar[top]);
    }
    
}
void isEmpty(){
    if(top==-1){
        printf("\nStack is empty\n");
    }else{
        printf("\nStack is not Empty\n");
    }
}
void isFull(){
    if(top==MAX-1){
        printf("\nStack is full\n");
    }else{
        printf("\nStack is not Full\n");
    }
}
void push(int data){
    if(top==MAX-1){
        printf("\nStack is full\n");
    }else{
       
        ar[++top]=data;
        printf("Pushed : %d\t",ar[top]);
    }
}
int pop(){
    if(top==-1){
        printf("\nStack is empty\n");
        return -1;
    }else{
        
        return ar[top--];
    }
    }

