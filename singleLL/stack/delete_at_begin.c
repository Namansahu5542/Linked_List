#include <stdio.h>
#include <stdlib.h>

void print();
void pop();
int max = 10;
int ar[10];
void push(int data);
int f=-1;
int main() {
   push(23);
    push(21);
    push(22);
    push(25);
    push(26);
    push(26);
    push(27);
    
    print();
    pop();
    print();
    pop();
    print();
    return 0;
}
void push(int data){
    if(f==max-1){
        printf("\nStack is full\n");
    }else{
       
        ar[++f]=data;
        printf("Pushed : %d\t",ar[f]);
    }
}
void pop(){
    int temp;
    temp=ar[0];
    if(f==-1){
        printf("STACK UNDERFLOW");
    }
    for(int i=0;i<f;i++){
        ar[i]=ar[i+1];
    }
    printf("\nPopped element \n:%d \t",temp);

}
void print(){
    printf("\n");
    for(int i=0;i<f;i++){
    printf("%d\t",ar[i]);
        }
    }