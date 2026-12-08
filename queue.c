#include<stdio.h>
#include<stdlib.h>

struct queue
{
 int size;
 int f;
 int r;
 int *p;   /* data */
};

int isfull( struct queue *q){
    if (q->f==q->size - 1){
        return 1;
    }
    else{
        return 0;
    }

}

void enque(struct queue *q, int val){
    if(isfull(q)){
        printf("stackfull");
    }
    else{
        q->r = q->r+1;
        q->p[q->r]=val;
        printf("element entered:");
        
    }

}
int deque( struct queue *q){
    int a=-1;
    if(q->f==q->r){
        printf("que empty");
    }
    else{
        q->f++;
        a=q->p[q->f];
    }
    return a;
}


int main(){
    int b;
    struct queue q;
    q.size = 10;
    q.f = q.r = -1;
    q.p = (int*)malloc(q.size*sizeof(int));
    enque(&q,10);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    enque(&q,90);
    //enque(,20);
    //enque(3,30);
    b=deque(&q);
    int c = deque(&q);
    printf("\ndeleted:%d",c);

    return 0;

}