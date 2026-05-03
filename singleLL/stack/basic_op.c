#include <stdio.h>
#include <stdlib.h>

int max = 10;
int ar[10];
int top = -1;

void isFull();
int push(int value);
void pop(void);

int main() {
   
    
   isFull();
    push(23);
    push(21);
    push(22);
    push(25);
    push(26);
    push(26);
    push(27);
    push(288);
    push(234);
    push(232);
    push(235);
    
    int emp=isEmpty();
    printf("%d\n",emp);
    pop();
    pop();
    pop();
    pop();
    pop();
    pop();
    pop();
    return 0;
}

int push(int value) {
    if (top >= max - 1) {
        printf("STACK OVERFLOW\n");
    } else {
        ar[++top] = value;
    }
    printf("Pushed: %d\n", ar[top]);
    printf("\n");
    return top;
}
void pop(void){
    if(top==-1){
        printf("STACK UNDERFLOW");
    } else {
        printf("Popped: %d\n", ar[top--]);
    }
}
void isFull(){
    if(top==max-1){
        printf("stack is full\n");
        
    }else{
        printf("stack is not full\n");
    }
}

int isEmpty(){
    if(top==-1){
        return 1;
    }return -1;
}