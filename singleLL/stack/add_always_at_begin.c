#include <stdio.h>
#include <stdlib.h>

void print();
void pop();
int max = 10;
int ar[10];
int top = -1;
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
     pop();
    pop();
    print();
    return 0;
}
void push(int data){
    if(f==max-1){
        printf("stack overflow\n");
    }else{
        f++;
for(int i=f;i>0;i--){
    ar[i]=ar[i-1];
}
ar[0]=data;
    }

}
void pop(){

 
        
     printf("%d\n",ar[f--]);
    
    }
    



void print(){
    for(int i=0;i<f;i++){
    printf("%d\t",ar[i]);
        }
    }
    