#include <stdio.h>
#include <stdlib.h>



struct stack{
    int size;
    int top;
    int *arr;
};
int p=0;

int main() {
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 10;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));

    return 0;
}














int isempty(struct stack *ptr){
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}
int isfull(struct stack *ptr){
    if(ptr->top == ptr->size - 1){
        return 1;
    }
    else{
        return 0;
    }
}
void push(struct stack *ptr, int val){
    if(isfull(ptr)){
        printf("Stack Overflow! Cannot push %d to the stack\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}
void pop(struct stack *ptr){
    if(isempty(ptr)){
        printf("Stack Underflow! Cannot pop from the stack\n");
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        printf("Popped %d from the stack\n", val);
    }
}
void peek(struct stack *ptr, int pos){
    if(isempty(ptr)){
        printf("Stack is empty! Cannot peek\n");
    }
    else{
        int index = ptr->top - pos + 1;
        if(index < 0){
            printf("Invalid position! Cannot peek\n");
        }
        else{
            printf("Value at position %d is %d\n", pos, ptr->arr[index]);
        }
    }
}