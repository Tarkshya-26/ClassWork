#include<stdio.h>
#define Max_size 10
int queue[Max_size];
int front=-1;
int rear=-1;
void enqueue(int element){
    if(rear== Max_size-1){
        printf("Queue is full");
    }


    if(front==-1){
        front=0;
        rear++;
        queue[rear]=element;

    }
}

int dequeue(){
    if(front==-1 || front>rear){
        printf("Queue is empty");
        return-1;
    }
int element = queue[front];
front++;
return element;

}
int peek() {
    if (front == -1) {
        printf("Queue is empty\n");
        return -1;
    }
    printf("Front element: %d\n", queue[front]);
    return queue[front];
}

int main(){

    enqueue(30);
    enqueue(40);
    enqueue(20);
    peek(queue);
    dequeue();
}