#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *link;
};
void prinf();
void push(int value);
void pop();
 struct node *head=NULL;
int main() {
  push(56);
  push(5);
  push(586);
  push(569);
  pop();
  prinf();
  return 0;
}

void push(int value){
    struct node *temp=NULL;
    temp=(struct node *)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("STACK OVERFLOW");
    }
    temp->data=value;
    temp->link=NULL;
    if(head==NULL){
    head=temp;
}
else{
    temp->link=head;
    head=temp;
    
}
printf("Pushed :%d\t",head->data);
}
void prinf(){
    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("\n%d\t",ptr->data);
        ptr=ptr->link;
    }
}
void pop(){
    struct node *ptr=head;
    if(ptr==NULL){
        printf("STACK UNDERFLOW");
        exit(0);
    } 
    head=ptr->link;
     ptr->link=NULL;
     printf("Popped :%d\t",ptr->data);
     free(ptr);
    

}