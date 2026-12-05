#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node* next;
};

struct Node * del_beg(struct Node *head){
    struct Node * ptr =head;
    head = head->next;
    free(ptr);
    return head;
}

struct Node * del_pos(struct Node *head, int index){
    struct Node * p = head;
    struct Node * q = head->next;
    int i = 0;
    while(i != index - 1)
    {
        p = p->next;
        q = q->next;
        i++; 
    }
    p->next = q->next;
    free(q);
    return head;
}

struct Node * del_last(struct Node *head){
    struct Node * p = head;
    struct Node * q = head->next;
    while(q->next != NULL){
        
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}
struct Node * del_val(struct Node *head, int value){
    struct Node * p = head;
    struct Node * q = head->next;
    while(q->data != value && q->next != NULL){
        p = p->next;
        q = q->next;
    }
    if(q->data == value){
        p->next = q->next;
        free(q);
    }
    return head;
}



void traverse(struct Node *ptr){
    while(ptr != NULL)
    {
    printf("%d  ",ptr->data);
    ptr = ptr->next;
    }
}

struct Node * insert_beg(struct Node *head, int data)
{
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    return ptr;
}


struct Node * insert_inx(struct Node *head, int data, int index)
{
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node * p = head ;
    int i = 0;
    while (i != index - 1){
            p =  p->next;
            i++;
    }
    ptr->data= data;
    ptr->next = p->next;
    p->next = ptr;

    return head;

}

struct Node * insert_end(struct Node *head, int data){
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p =head;
    while(p->next!= NULL){
        p=p->next;

    }
    p->next=ptr;
    ptr->data = data;
    ptr->next = NULL;
    return head;


}

struct Node * insert_pos(struct Node *head, struct Node *prevNode , int data){
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = prevNode->next;
    prevNode->next = ptr;
    return head;
}

int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;


    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));
    head->data = 1;
    head->next = second;
    second->data = 45;
    second->next = third;
    third->data = 54;
    third->next = fourth;
    fourth->data = 778;
    fourth->next = NULL;


    traverse(head);
    head = insert_beg(head,78);
    printf("\n ");
    traverse(head);
    head = insert_inx(head, 100, 2);
    traverse(head);
    printf("\n ");
    head = insert_end(head, 1000);
    traverse(head);

    head = insert_pos(head, second, 500);
    printf("\n ");
    traverse(head);

    head = del_beg(head);
    printf("\n ");
    traverse(head);

    return 0;
}

//c:\Users\aksha\OneDrive\Desktop\DSA\"linkedlist.c
