#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *link;
};
struct node *head=NULL,*temp=NULL;


void print();
void enqueue(int data);
void dequeue();
int main() {
  
    enqueue(10);
    enqueue(20);
    dequeue();
    enqueue(30);
    print();
    return 0;
}
void enqueue(int data){
    struct node *ptr=malloc(sizeof(struct node));
    if(head==NULL){
     ptr->data=data;
     ptr->link=NULL;
     head=ptr;
     temp=ptr;
}
   else{
    ptr->data=data;
    temp->link=ptr;
    ptr->link=NULL;
    temp=ptr;


}
printf("\n");
printf("Pushed :\t%d",ptr->data);
}
void dequeue(){
    struct node *ptr=head;
    ptr=head;
    head=head->link;
    ptr->link=NULL;
    printf("\n");
    printf("Popped :\t%d",ptr->data);
    free(ptr);
}
void print() {
    struct node *temp = head;
    printf("\nQueue elements: ");
    while (temp != NULL) {
        printf("%d\t", temp->data);
        temp = temp->link;   // ✅ advance pointer
    }
    printf("\n");
}