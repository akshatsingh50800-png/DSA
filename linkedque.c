

#include<stdio.h>
#include<stdlib.h>

struct Node* f = NULL;
struct Node* r = NULL;



struct Node{
    int data;
    struct Node* next;
};


void enqueue(int val){

    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if(n==NULL){
        printf("quefull:");
    }
    else{
        n->data = val;
        n->next = NULL;
        if(f==NULL){
            f=r=n;
        }
        else{
            r->next = n;
            r=n;
        }
    }
}

void dequeue(struct Node* r){
    if(f==NULL){
        printf("que is empty");
    }
    else{
        struct Node* ptr = f;
        f = f->next;
        free(ptr);
    }
}

void display(struct Node *f){
    if(f==NULL){
        printf("que is empty");
    }
    else{
        struct Node* ptr = f;
        while(ptr!= NULL){
            printf("%d , ",ptr->data);
            ptr=ptr->next;
        }
    }
    
}


void peek(struct Node*f, int i ){
    if(f==NULL){
        printf("que is empty");
    }
    else{
        struct Node* ptr = f;
        for(int j = 0; ptr != NULL && j < i ; j++){
            ptr = ptr->next;
        }
        if(ptr != NULL){
            printf("%d", ptr->data);
        }
    }
}
int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    display(f);
    dequeue(r);
    printf("\n");
    display(f);
    printf("\n");
    peek(f, 2);




}